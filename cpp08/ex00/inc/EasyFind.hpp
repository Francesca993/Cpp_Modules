/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   EasyFind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 17:32:28 by francesca         #+#    #+#             */
/*   Updated: 2026/03/07 21:24:50 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>

#include <algorithm>
#include <stdexcept> // runtime_error

// template <typename T>
// typename T::iterator easyFind(T& container, int n)
// {
//     for (typename T::iterator it = container.begin(); it != container.end(); it++)
//     {
//         if (*it == n)
//         return (it);
//     }
//     throw 
//         std::runtime_error("value not found");
// }

template <typename T>
typename T::iterator easyFind(T& container, int value)
{
    typename T::iterator it;

    it = std::find(container.begin(), container.end(), value);

    if (it == container.end())
        throw std::runtime_error("Value not found");

    return it;
}


#endif