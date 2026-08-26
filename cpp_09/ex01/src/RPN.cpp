/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 17:06:33 by francesca         #+#    #+#             */
/*   Updated: 2026/08/26 17:06:39 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <cctype>

RPN::RPN()
{
}

RPN::RPN(const RPN &other)
{
	*this = other;
}

RPN &RPN::operator=(const RPN &other)
{
	if (this != &other)
		_stack = other._stack;
	return (*this);
}

RPN::~RPN()
{
}

bool	RPN::isOperator(const std::string &token) const
{
	if (token.length() != 1)
		return (false);

	return (token[0] == '+' || token[0] == '-' || token[0] == '*' || token[0] == '/');
}

int	RPN::calculate(int left, int right, char op) const
{
	if (op == '+')
		return (left + right);
	if (op == '-')
		return (left - right);
	if (op == '*')
		return (left * right);
	if (op == '/')
	{
		if (right == 0)
			throw std::runtime_error("Error");
		return (left / right);
	}
	throw std::runtime_error("Error");
}

int	RPN::evaluate(const std::string &expression)
{
	std::stringstream	ss(expression);
	std::string			token;

	while (!_stack.empty())
		_stack.pop(); // Svuota lo stack

	while (ss >> token) // leggi da ss il prossimo pezzo separato da spazi e salvalo dentro token.
	{
		if (token.length() == 1 && std::isdigit(token[0]))
		{
			_stack.push(token[0] - '0');
		}
		else if (isOperator(token))
		{
			if (_stack.size() < 2)
				throw std::runtime_error("Error");

			int right = _stack.top(); // leggo 2
			_stack.pop(); // tolgo 2

			int left = _stack.top(); // leggo 8
			_stack.pop(); // tolgo 8

			_stack.push(calculate(left, right, token[0]));
		}
		else
		{
			throw std::runtime_error("Error");
		}
	}

	if (_stack.size() != 1)
		throw std::runtime_error("Error");

	return (_stack.top());
}