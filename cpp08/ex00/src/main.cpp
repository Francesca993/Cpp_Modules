/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 17:55:45 by francesca         #+#    #+#             */
/*   Updated: 2026/08/23 14:48:49 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "EasyFind.hpp"
#include <iostream>
#include <vector>

int main(){
    std::vector<int> v;

    v.push_back(10);
    v.push_back(00);
    v.push_back(30);
    v.push_back(40);
    
    try 
    {
        std::vector<int>::iterator it = easyFind(v, 20);
        std::cout << "found: " << *it << std::endl;
    }
    catch (std::exception &e) {
        std::cout << "Eccezione catturata: " << e.what() << std::endl;
    }

    try 
    {
        std::vector<int>::iterator it = easyFind(v, 40);
        std::cout << "found: " << *it << std::endl;
    }
    catch (std::exception &e) {
        std::cout << "Eccezione catturata: " << e.what() << std::endl;
    }
    return (0);
}
