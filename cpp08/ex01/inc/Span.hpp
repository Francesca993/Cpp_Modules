/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 18:42:40 by francesca         #+#    #+#             */
/*   Updated: 2026/08/23 17:47:51 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <stdexcept> // runtime_error
#include <iterator>

class Span
{
private:
    unsigned int maxSize;
    std::vector<int> _numbers;
    Span();

public:
    Span(unsigned int size);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    // Methods
    unsigned int shortestSpan();
    unsigned int longestSpan();
    void addNumber(int value);

    void printNumbers();
    
    template <typename Iterator>
    void addNumbers(Iterator first, Iterator last);
};

template <typename Iterator>
void Span::addNumbers(Iterator first, Iterator last)
{
    unsigned int count =
        static_cast<unsigned int>(std::distance(first, last));

    if (_numbers.size() + count > maxSize)
        throw std::runtime_error("Not enough space in Span");

    _numbers.insert(_numbers.end(), first, last);
}


#endif