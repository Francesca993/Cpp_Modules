/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 08:00:08 by francesca         #+#    #+#             */
/*   Updated: 2026/03/12 11:57:52 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
#include <deque>
#include <iostream>
#include <algorithm>


template <typename T>
class MutantStack : public std::stack<T> {
    
    public:
    typedef typename std::stack<T>::container_type::iterator iterator;
    
    MutantStack();
    MutantStack(const MutantStack &other);
    MutantStack&operator=(const MutantStack& other);
    ~MutantStack();
    
    iterator begin();
    iterator end();
};

#include "MutantStack.tpp"

#endif

/*
typedef typename std::stack<T>::container_type::iterator iterator;
stai dicendo:
std::stack<T> ha un tipo interno chiamato container_type
quel container ha un tipo iterator
io lo rinomino iterator dentro MutantStack
*/