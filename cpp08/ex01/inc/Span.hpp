/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 18:42:40 by francesca         #+#    #+#             */
/*   Updated: 2026/03/07 21:30:15 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <stdexcept> // runtime_error

class Span {
    private:
    unsigned int maxSize;
    std::vector<int> _numbers;

    public:
    Span(unsigned int size);
    Span(const Span& other);
    Span&operator=(const Span& other);
    ~Span();

    //Methods
    int shortestSpan();
    int longestSpan();
    void addNumber(int value);

    void printNumbers();
};

#endif