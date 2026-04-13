/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 10:08:33 by francesca         #+#    #+#             */
/*   Updated: 2026/03/12 11:56:53 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

template <typename T>
MutantStack<T>::MutantStack(): std::stack<T>()
{
    std::cout << "Constructor MutantStack called" << std::endl;
}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack &other) : std::stack<T>(other) {
    std::cout << "Copy Constructor MutantStack called" << std::endl;
}

template <typename T>
MutantStack<T>& MutantStack<T>::operator=(const MutantStack &other) {
    std::cout << "Copy Assign operator MutantStack called" << std::endl;
    if (this != &other) 
    {
        std::stack<T>::operator=(other);
    }
    return (*this);
}

template <typename T>
MutantStack<T>::~MutantStack(){
    std::cout << "Destructor MutantStack called" << std::endl;
}

template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::begin()
{ 
    return this->c.begin(); 
}

template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::end()
{ 
    return this->c.end(); 
}
