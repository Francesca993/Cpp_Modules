/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 17:26:09 by francesca         #+#    #+#             */
/*   Updated: 2026/08/26 17:43:29 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <vector>
#include <deque>
#include <string>
#include <stdexcept>
#include <cstdlib>
#include <ctime>
#include <cstddef>

class PmergeMe
{
	private:
		std::vector<int>	_vector;
		std::deque<int>		_deque;

		double				_vectorTime;
		double				_dequeTime;

		int					parseNumber(const std::string &str) const;

		std::vector<size_t>	vectorInsertionOrder(size_t size) const;
		std::deque<size_t>	dequeInsertionOrder(size_t size) const;

		void				fordJohnsonVector(std::vector<int> &vec);
		void				fordJohnsonDeque(std::deque<int> &deq);

	public:
		PmergeMe();
		PmergeMe(const PmergeMe &other);
		PmergeMe &operator=(const PmergeMe &other);
		~PmergeMe();

		void	processVector(int argc, char **argv);
		void	processDeque(int argc, char **argv);

		void	printBefore(int argc, char **argv) const;
		void	printAfter() const;
		void	printTimes() const;
};

#endif