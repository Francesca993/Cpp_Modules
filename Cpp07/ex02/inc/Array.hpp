/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:42:35 by francesca         #+#    #+#             */
/*   Updated: 2026/03/05 14:38:11 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

template<typename T>
class Array {
    
    private:
    unsigned int _size;
    T *_data;
    
    public:
    Array();
    Array(unsigned int n); // Creates an array of n element initialized by default
    
    Array(const Array &other);
    Array&operator=(const Array &other);
    ~Array();

    T& operator[](unsigned int index);
    const T& operator[](unsigned int index) const;
    
    unsigned int size();
};

#include "Array.tpp"

#endif