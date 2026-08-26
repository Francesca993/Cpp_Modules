/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 17:07:24 by francesca         #+#    #+#             */
/*   Updated: 2026/08/26 18:01:25 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int argc, char** argv)
{
    if (argc < 2)
    {
        std::cerr << "Correct usage: ./PmergeMe 1 5 7 9 3 " << std::endl;
        return (0);
    }
    try
    {
        PmergeMe res;
        res.printBefore(argc, argv);
        
        res.processDeque(argc, argv);
        res.processVector(argc, argv);
        
        res.printAfter();
        
        res.printTimes();
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << '\n';
        return (1);
    }
    return (0);
}