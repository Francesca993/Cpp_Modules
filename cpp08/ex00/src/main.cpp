/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 17:55:45 by francesca         #+#    #+#             */
/*   Updated: 2026/08/24 11:57:45 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <list>
#include <vector>

int	main(void)
{
	std::cout << "=== VECTOR TESTS ===" << std::endl;

	std::vector<int> v;

	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	v.push_back(20);
	v.push_back(40);

	try
	{
		std::vector<int>::iterator it = easyFind(v, 20);
		std::cout << "Found: " << *it << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	try
	{
		std::vector<int>::iterator it = easyFind(v, 99);
		std::cout << "Found: " << *it << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	try
	{
		std::vector<int>::iterator it = easyFind(v, 10);
		std::cout << "First element: " << *it << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	try
	{
		std::vector<int>::iterator it = easyFind(v, 40);
		std::cout << "Last element: " << *it << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== LIST TEST ===" << std::endl;

	std::list<int> lst;

	lst.push_back(5);
	lst.push_back(15);
	lst.push_back(25);
	lst.push_back(35);

	try
	{
		std::list<int>::iterator it = easyFind(lst, 25);
		std::cout << "Found in list: " << *it << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	return (0);
}