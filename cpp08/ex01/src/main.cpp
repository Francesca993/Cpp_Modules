/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 21:31:54 by francesca         #+#    #+#             */
/*   Updated: 2026/08/24 15:21:29 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int	main(void)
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
	for (int i = 0; i < 20; i++)
	{
		alfa.addNumber(i + 1);
	}

	alfa.printNumbers();

	std::cout << alfa.shortestSpan() << std::endl;
	std::cout << alfa.longestSpan() << std::endl;

	try
	{
		std::vector<int> numbers;

		for (int i = 0; i < 10000; i++)
			numbers.push_back(i + 1);

		Span big(10000);
		big.addNumbers(numbers.begin(), numbers.end());

		std::cout << big.shortestSpan() << std::endl;
		std::cout << big.longestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Eccezione catturata: " << e.what() << std::endl;
	}
	// Provare ad aggiungere un numero oltre la capacità massima
	try
	{
		Span full(2);
		full.addNumber(1);
		full.addNumber(2);
		full.addNumber(3);
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	// Provare shortestSpan() con un solo numero
	try
	{
		Span one(5);
		one.addNumber(42);
		std::cout << one.shortestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	// Due numeri uguali
	Span duplicate(3);
	duplicate.addNumber(10);
	duplicate.addNumber(10);
	duplicate.addNumber(20);

	std::cout << "Shortest with duplicate: " << duplicate.shortestSpan() << std::endl;

	return (0);
}