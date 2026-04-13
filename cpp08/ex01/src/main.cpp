/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 21:31:54 by francesca         #+#    #+#             */
/*   Updated: 2026/03/07 22:04:32 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main()
{
    Span sp = Span(5);
    
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    sp.printNumbers();

    Span alfa(20);
    for (int i = 0; i < 20; i++){
        alfa.addNumber(i+1);
    }
    
    alfa.printNumbers();
    
    std::cout << alfa.shortestSpan() << std::endl;
    std::cout << alfa.longestSpan() << std::endl;
    try {
        Span max(INT_MAX);
    }
    catch (std::exception &e){
        std::cout << "Ecceziione catturata: " << e.what() << std::endl;
    }
    
    try 
    {
        Span big(10000);
        for (int i = 0; i < 10000; i++)
        {
            big.addNumber(i+1);
        }
        std::cout << big.shortestSpan() << std::endl;
        std::cout << big.longestSpan() << std::endl;
        
    }
    catch (std::exception &e) {
        std::cout << "Eccezione catturata: " << e.what() << std::endl;
    }

    try{
        Span _fail(0);
    }
    catch (std::exception &e) {
        std::cout << "Eccezione catturata: " << e.what() << std::endl;
    }

    return 0;
}