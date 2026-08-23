#include "MutantStack.hpp"
#include <iostream>
#include <stack>

int	main(void)
{
	MutantStack<int> mStack;

	// Test empty
	std::cout << "Empty before push: " << mStack.empty() << std::endl;

	// Test push
	for (int i = 0; i < 10; i++)
		mStack.push(i + 1);

	std::cout << "Empty after push: " << mStack.empty() << std::endl;

	// Test top and size
	std::cout << "mStack.top(): " << mStack.top() << std::endl;

	std::cout << "mStack.size(): " << mStack.size() << std::endl;

	// More values
	mStack.push(3);
	mStack.push(5);
	mStack.push(737);
	mStack.push(0);

	// Test copy constructor
	MutantStack<int> copy(mStack);

	std::cout << "copy.top(): " << copy.top() << std::endl;

	std::cout << "copy.size(): " << copy.size() << std::endl;

	// Test assignment operator
	MutantStack<int> assigned;
	assigned = mStack;

	std::cout << "assigned.top(): " << assigned.top() << std::endl;

	std::cout << "assigned.size(): " << assigned.size() << std::endl;

	// Conversion to std::stack
	std::stack<int> s(mStack);

	std::cout << "std::stack top(): " << s.top() << std::endl;

	// Test iterators
	MutantStack<int>::iterator it = mStack.begin();
	MutantStack<int>::iterator ite = mStack.end();

	// Operations shown in the subject
	++it;
	--it;

	std::cout << "The container:" << std::endl;

	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	// Test pop
	std::cout << "Top before pop: " << mStack.top() << std::endl;

	mStack.pop();

	std::cout << "Top after pop: " << mStack.top() << std::endl;

	return (0);
}