/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 17:25:52 by francesca         #+#    #+#             */
/*   Updated: 2026/08/26 18:01:09 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <algorithm>
#include <climits>
#include <utility>

/* ************************************************************************** */
/*                          ORTHODOX CANONICAL FORM                           */
/* ************************************************************************** */

PmergeMe::PmergeMe() : _vectorTime(0), _dequeTime(0)
{
}

PmergeMe::PmergeMe(const PmergeMe &other)
{
    *this = other;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        _vector = other._vector;
        _deque = other._deque;
        _vectorTime = other._vectorTime;
        _dequeTime = other._dequeTime;
    }
    return (*this);
}

PmergeMe::~PmergeMe()
{
}

/* ************************************************************************** */
/*                                VALIDATION                                  */
/* ************************************************************************** */

int PmergeMe::parseNumber(const std::string &str) const
{
    long value;
    char *end;

    if (str.empty())
        throw std::runtime_error("Error");

    for (size_t i = 0; i < str.length(); ++i)
    {
        if (str[i] < '0' || str[i] > '9')
            throw std::runtime_error("Error");
    }

    value = std::strtol(str.c_str(), &end, 10);

    if (end == str.c_str() || *end != '\0')
        throw std::runtime_error("Error");

    if (value <= 0 || value > INT_MAX)
        throw std::runtime_error("Error");

    return (static_cast<int>(value));
}

/* ************************************************************************** */
/*                          JACOBSTHAL ORDER
    - VECTOR                          */
/* ************************************************************************** */

std::vector<size_t> PmergeMe::vectorInsertionOrder(size_t size) const
{
    std::vector<size_t> order;
    size_t previous;
    size_t jacobPrev;
    size_t jacobCurrent;
    size_t current;
    size_t next;

    if (size <= 1)
        return (order);

    previous = 1;
    jacobPrev = 1;
    jacobCurrent = 3;

    while (previous < size)
    {
        current = jacobCurrent;

        if (current > size)
            current = size;

        for (size_t i = current; i > previous; --i)
            order.push_back(i);

        previous = current;

        if (previous == size)
            break;

        next = jacobCurrent + (2 * jacobPrev);
        jacobPrev = jacobCurrent;
        jacobCurrent = next;
    }

    return (order);
}

/* ************************************************************************** */
/*                           FORD-JOHNSON VECTOR                              */
/* ************************************************************************** */

void PmergeMe::fordJohnsonVector(std::vector<int> &vec)
{
    bool hasStray;
    int stray;
    int first;
    int second;
    size_t pendingCount;
    size_t index;
    int low;
    int high;

    std::deque<std::pair<int, int> > pairs;
    std::deque<std::pair<int, int> > orderedPairs;
    std::vector<int> highs;
    std::vector<int> chain;
    std::vector<size_t> order;
    if (vec.size() <= 1)
        return;
    hasStray = (vec.size() % 2 != 0);
    stray = 0;
    /*
     * 1. Creo le coppie e le ordino internamente:
     *
     * (8,3) -> (3,8)
     */
    for (size_t i = 0; i + 1 < vec.size(); i += 2)
    {
        first = vec[i];
        second = vec[i + 1];
        if (first < second)
            pairs.push_back(std::make_pair(first, second));
        else
            pairs.push_back(std::make_pair(second, first));
    }
    /*
     * Se ho un numero dispari di elementi,
     * l'ultimo rimane fuori dalle coppie.
     */
    if (hasStray)
        stray = vec[vec.size() - 1];
    /*
     * 2. Estraggo tutti gli elementi grandi.
     */
    for (size_t i = 0; i < pairs.size(); ++i)
        highs.push_back(pairs[i].second);
    /*
     * 3. Ordino ricorsivamente i grandi
     * usando ancora Ford-Johnson.
     */
    fordJohnsonVector(highs);
    /*
     * 4. Riordino le coppie seguendo
     * l'ordine appena ottenuto degli high.
     *
     * Possiamo identificarli tramite il valore perché
     * abbiamo deciso di rifiutare i duplicati.
     */
    for (size_t i = 0; i < highs.size(); ++i)
    {
        for (size_t j = 0; j < pairs.size(); ++j)
        {
            if (pairs[j].second == highs[i])
            {
                orderedPairs.push_back(pairs[j]);
                break;
            }
        }
    }
    /*
     * 5. Costruisco la main chain.
     *
     * Inserisco subito il low della prima coppia:
     *
     * b1, a1, a2, a3...
     */
    chain.push_back(orderedPairs[0].first);
    for (size_t i = 0; i < orderedPairs.size(); ++i)
        chain.push_back(orderedPairs[i].second);
    /*
     * 6. Creo l'ordine di inserimento dei pending
     * basato sui numeri di Jacobsthal.
     */
    pendingCount = orderedPairs.size();
    if (hasStray)
        pendingCount++;
    order = vectorInsertionOrder(pendingCount);
    /*
     * 7. Inserisco i low secondo quell'ordine.
     */
    for (size_t i = 0; i < order.size(); ++i)
    {
        index = order[i];
        if (index <= orderedPairs.size())
        {
            low = orderedPairs[index - 1].first;
            high = orderedPairs[index - 1].second;
            /*
             * Trovo il partner high.
             * So già che low < high,
             * quindi cerco la posizione di low
             * solo PRIMA del suo high.
             */
            std::vector<int>::iterator partner;
            partner = std::find(chain.begin(), chain.end(), high);
            std::vector<int>::iterator position;
            position = std::lower_bound(chain.begin(), partner, low);
            chain.insert(position, low);
        }
        else
        {
            /*
             * Lo stray non ha un partner:
             * binary search su tutta la chain.
             */
            std::vector<int>::iterator position;
            position = std::lower_bound(chain.begin(), chain.end(), stray);
            chain.insert(position, stray);
        }
    }
    vec = chain;
}

/* ************************************************************************** */
/*                          JACOBSTHAL ORDER
    - DEQUE                           */
/* ************************************************************************** */

std::deque<size_t> PmergeMe::dequeInsertionOrder(size_t size) const
{
    std::deque<size_t> order;
    size_t previous;
    size_t jacobPrev;
    size_t jacobCurrent;
    size_t current;
    size_t next;

    if (size <= 1)
        return (order);

    previous = 1;
    jacobPrev = 1;
    jacobCurrent = 3;

    while (previous < size)
    {
        current = jacobCurrent;

        if (current > size)
            current = size;

        for (size_t i = current; i > previous; --i)
            order.push_back(i);

        previous = current;

        if (previous == size)
            break;

        next = jacobCurrent + (2 * jacobPrev);
        jacobPrev = jacobCurrent;
        jacobCurrent = next;
    }

    return (order);
}

/* ************************************************************************** */
/*                            FORD-JOHNSON DEQUE                              */
/* ************************************************************************** */

void PmergeMe::fordJohnsonDeque(std::deque<int> &deq)
{
    bool hasStray;
    int stray;
    int first;
    int second;
    size_t pendingCount;
    size_t index;
    int low;
    int high;

    std::deque<std::pair<int, int> > pairs;
    std::deque<std::pair<int, int> > orderedPairs;
    std::deque<int> highs;
    std::deque<int> chain;
    std::deque<size_t> order;
    if (deq.size() <= 1)
        return;
    hasStray = (deq.size() % 2 != 0);
    stray = 0;
    for (size_t i = 0; i + 1 < deq.size(); i += 2)
    {
        first = deq[i];
        second = deq[i + 1];
        if (first < second)
            pairs.push_back(std::make_pair(first, second));
        else
            pairs.push_back(std::make_pair(second, first));
    }
    if (hasStray)
        stray = deq[deq.size() - 1];
    for (size_t i = 0; i < pairs.size(); ++i)
        highs.push_back(pairs[i].second);
    fordJohnsonDeque(highs);
    for (size_t i = 0; i < highs.size(); ++i)
    {
        for (size_t j = 0; j < pairs.size(); ++j)
        {
            if (pairs[j].second == highs[i])
            {
                orderedPairs.push_back(pairs[j]);
                break;
            }
        }
    }
    chain.push_back(orderedPairs[0].first);
    for (size_t i = 0; i < orderedPairs.size(); ++i)
        chain.push_back(orderedPairs[i].second);
    pendingCount = orderedPairs.size();
    if (hasStray)
        pendingCount++;
    order = dequeInsertionOrder(pendingCount);
    for (size_t i = 0; i < order.size(); ++i)
    {
        index = order[i];
        if (index <= orderedPairs.size())
        {
            low = orderedPairs[index - 1].first;
            high = orderedPairs[index - 1].second;
            std::deque<int>::iterator partner;
            partner = std::find(chain.begin(), chain.end(), high);
            std::deque<int>::iterator position;
            position = std::lower_bound(chain.begin(), partner, low);
            chain.insert(position, low);
        }
        else
        {
            std::deque<int>::iterator position;
            position = std::lower_bound(chain.begin(), chain.end(), stray);
            chain.insert(position, stray);
        }
    }
    deq = chain;
}

/* ************************************************************************** */
/*                              PROCESS VECTOR                                */
/* ************************************************************************** */

void PmergeMe::processVector(int argc, char **argv)
{
    clock_t start;
    clock_t end;
    int value;

    start = std::clock();
    _vector.clear();
    for (int i = 1; i < argc; ++i)
    {
        value = parseNumber(argv[i]);
        if (std::find(_vector.begin(), _vector.end(), value) != _vector.end())
            throw std::runtime_error("Error");
        _vector.push_back(value);
    }
    fordJohnsonVector(_vector);
    end = std::clock();
    _vectorTime = static_cast<double>(end - start) * 1000000.0 / CLOCKS_PER_SEC;
}

/* ************************************************************************** */
/*                               PROCESS DEQUE                                */
/* ************************************************************************** */

void PmergeMe::processDeque(int argc, char **argv)
{
    clock_t start;
    clock_t end;
    int value;

    start = std::clock();
    _deque.clear();
    for (int i = 1; i < argc; ++i)
    {
        value = parseNumber(argv[i]);
        if (std::find(_deque.begin(), _deque.end(), value) != _deque.end())
            throw std::runtime_error("Error");
        _deque.push_back(value);
    }
    fordJohnsonDeque(_deque);
    end = std::clock();
    _dequeTime = static_cast<double>(end - start) * 1000000.0 / CLOCKS_PER_SEC;
}

/* ************************************************************************** */
/*                                  OUTPUT                                    */
/* ************************************************************************** */

void PmergeMe::printBefore(int argc, char **argv) const
{
    std::cout << "Before: ";

    for (int i = 1; i < argc; ++i)
    {
        std::cout << argv[i];

        if (i < argc - 1)
            std::cout << " ";
    }

    std::cout << std::endl;
}

void PmergeMe::printAfter() const
{
    std::cout << "After: ";

    for (size_t i = 0; i < _vector.size(); ++i)
    {
        std::cout << _vector[i];

        if (i + 1 < _vector.size())
            std::cout << " ";
    }

    std::cout << std::endl;
}

void PmergeMe::printTimes() const
{
    std::cout << "Time to process a range of " << _vector.size() << " elements with std::vector : " << _vectorTime << " us" << std::endl;

    std::cout << "Time to process a range of " << _deque.size() << " elements with std::deque : " << _dequeTime << " us" << std::endl;
} 