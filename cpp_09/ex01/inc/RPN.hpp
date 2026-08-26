#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <string>
#include <sstream>
#include <stack>
#include <stdexcept>
#include <list>

class RPN
{
	private:
		std::stack<int, std::list<int> > _stack;

		bool	isOperator(const std::string &token) const;
		int		calculate(int first, int second, char op) const;

	public:
		RPN();
		RPN(const RPN &other);
		RPN &operator=(const RPN &other);
		~RPN();

		int	evaluate(const std::string &expression);
};

#endif