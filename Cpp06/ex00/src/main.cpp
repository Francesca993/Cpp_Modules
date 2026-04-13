/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 17:58:34 by francesca         #+#    #+#             */
/*   Updated: 2026/03/02 18:48:13 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#include "ScalarConverter.hpp"

int main(int argc, char **argv){
    if (argc != 2)
    {
        std::cout << "Usage: <./scalarConverter> <literal>" << std::endl;
        return(1);
    }
    
    const std::string src = argv[1];
    ScalarConverter::convert(src);
    
    return(0);
        
}