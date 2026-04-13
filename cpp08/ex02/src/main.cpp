/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 10:35:44 by francesca         #+#    #+#             */
/*   Updated: 2026/03/12 12:29:06 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "MutantStack.hpp"

int main()
{

    MutantStack<int> mStack;

    for (int i = 0; i < 10; i++)
    {
        mStack.push(i + 1);
    }

    std::cout << "mStack.top(): " << mStack.top() << std::endl;
    std::cout << "mStack.size(): " << mStack.size() << std::endl;

    mStack.push(3);
    mStack.push(5);
    mStack.push(737);
    mStack.push(0);

    
    MutantStack<int>::iterator it = mStack.begin();
    MutantStack<int>::iterator ite = mStack.end();
    
    std::cout << "The container: " << std::endl;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    
    /*
    for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
    {
        std::cout << *it << std::endl;
    }
    */
    
   //pop() rimuove l’elemento in cima allo stack.
   
   mStack.pop();
   std::cout << "First element after pop: " << std::endl;
   MutantStack<int>::iterator itstamp = mStack.begin();
   std::cout << *itstamp << std::endl;

   
   return 0; 
}