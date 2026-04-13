/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 11:25:04 by francesca         #+#    #+#             */
/*   Updated: 2026/03/05 12:29:39 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

template <typename T>
void iter(T *arr, int lenght, void(*f)(T &)) // (T&) così la funzione riceve l’elemento dell’array per reference.
{
    if (!arr || lenght <= 0 || !f)
        return ;
    for (int i = 0; i < lenght; i++)
    {
        f(arr[i]);
    }
}

template <typename T>
void iter(const T *arr, int lenght, void(*f)(T const &))
{
    if (!arr || lenght <= 0 || !f)
        return ;
    for (int i = 0; i < lenght; i++)
    {
        f(arr[i]);
    }
}

#endif