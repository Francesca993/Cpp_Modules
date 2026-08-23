/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 19:04:42 by francesca         #+#    #+#             */
/*   Updated: 2026/08/23 17:48:59 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : maxSize(0)
{
}

Span::Span(unsigned int size) : maxSize(size)
{
    std::cout << "Constructor called whit max size: " << size << std::endl;
}

Span::Span(const Span &other) : maxSize(other.maxSize), _numbers(other._numbers)
{
    std::cout << "Copy Constructor called. " << std::endl;
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        this->maxSize = other.maxSize;
        this->_numbers = other._numbers;
    }
    return (*this);
}

Span::~Span()
{
}

void Span::addNumber(int value)
{
    if (this->_numbers.size() >= maxSize)
        throw std::runtime_error("add Number impossible: max size");
    this->_numbers.push_back(value);
}

unsigned int Span::longestSpan()
{
    if (_numbers.size() < 2)
        throw std::runtime_error("longestSpan Error: Not enough numbers");

    int min = *std::min_element(_numbers.begin(), _numbers.end());
    int max = *std::max_element(_numbers.begin(), _numbers.end());

    return static_cast<unsigned int>(max) - static_cast<unsigned int>(min);
}
static unsigned int difference(int a, int b)
{
    return static_cast<unsigned int>(a) - static_cast<unsigned int>(b);
}

unsigned int Span::shortestSpan()
{
    if (_numbers.size() < 2)
        throw std::runtime_error("shortestSpan Error: Not enough numbers");

    std::vector<int> tmp = _numbers;
    std::sort(tmp.begin(), tmp.end());

    std::vector<unsigned int> differences(tmp.size() - 1);

    std::transform(tmp.begin() + 1, tmp.end(), tmp.begin(), differences.begin(), difference);
    //std::min_element per trovare la più piccola
    return *std::min_element(differences.begin(), differences.end());
}

void Span::printNumbers()
{
    std::cout << "Values: " << std::endl;
    for (std::vector<int>::iterator it = _numbers.begin(); it < _numbers.end(); it++)
    {

        std::cout << *it;

        if (it != _numbers.end() - 1)
        {
            std::cout << ", ";
        }
        else
        {
            std::cout << std::endl;
        }
    }
}
