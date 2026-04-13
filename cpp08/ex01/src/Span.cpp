/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 19:04:42 by francesca         #+#    #+#             */
/*   Updated: 2026/03/07 22:03:57 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int size) : maxSize(size) {
    std::cout << "Constructor called whit max size: " << size << std::endl;
    if (size == 0)
        throw std::runtime_error("Size can't be 0");
}

Span::Span(const Span& other) : maxSize(other.maxSize), _numbers(other._numbers) {
    std::cout << "Copy Constructor called. " << std::endl;
}

Span & Span::operator=(const Span& other) {
    if (this != &other)
    {
        this->maxSize = other.maxSize;
        this->_numbers = other._numbers;
    }
    return (*this);
}

Span::~Span() {
}

void Span::addNumber(int value) {
    if (this->_numbers.size() >= maxSize)
        throw std::runtime_error("add Number impossible: max size");
    this->_numbers.push_back(value);
}

int Span::longestSpan(){
    if (this->_numbers.size() < 2)
        throw std::runtime_error("longestSpan Error: Not enough numbers");
    
    int min = *std::min_element(_numbers.begin(), _numbers.end());
    int max = *std::max_element(_numbers.begin(), _numbers.end());
    
    return (max - min);
}

int Span::shortestSpan(){
    if (this->_numbers.size() < 2)
        throw std::runtime_error("lshortestSpan Error: Not enough numbers");
    std::vector<int> tmp = _numbers;
    
    std::sort(tmp.begin(), tmp.end());
    
    int min = INT_MAX;
    for (std::vector<int>::iterator it = tmp.begin(); it != tmp.end() -1; it++){
        int diff = *(it + 1) - *it;

        if (diff < min)
            min = diff;
    }
    return (min);
}

void Span::printNumbers(){
    std::cout << "Values: " << std::endl;
    for (std::vector<int>::iterator it = _numbers.begin(); it < _numbers.end(); it++)
    {
        
        std::cout<< *it;
        
        if (it != _numbers.end() -1){
            std::cout<< ", ";
        }
        else 
        {
            std::cout << std::endl;
        }
    }
}
