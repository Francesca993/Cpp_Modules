/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 10:08:33 by francesca         #+#    #+#             */
/*   Updated: 2026/08/23 18:03:54 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
MutantStack<T>::MutantStack(): std::stack<T>()
{
}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack &other) : std::stack<T>(other) {
}

template <typename T>
MutantStack<T>& MutantStack<T>::operator=(const MutantStack &other) {
    if (this != &other) 
    {
        std::stack<T>::operator=(other);
    }
    return (*this);
}

template <typename T>
MutantStack<T>::~MutantStack(){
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
