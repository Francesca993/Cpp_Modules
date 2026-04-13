/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 10:38:42 by francesca         #+#    #+#             */
/*   Updated: 2026/03/05 10:52:20 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

template <typename T>
void swap(T &a, T&b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
const T& min(const T &a, const T&b) {
    if (a < b)
        return (a);
    else
        return (b);
}

template <typename T>
const T& max(const T &a, const T&b) {
    if (a > b)
        return (a);
    else
        return (b);
}


#endif