/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 18:00:39 by francesca         #+#    #+#             */
/*   Updated: 2026/03/04 11:44:50 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter &other) {
    (void)other;
}

ScalarConverter::~ScalarConverter(){}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter &other) {
    (void)other;
    return(*this);
}

void ScalarConverter::convert(const std::string& literal){
    
    if (isPseudoLiteral(literal))
        return ;
    if (isCharLiteral(literal))
        return ;
    if (isIntLiteral(literal))
        return ;
    if (isDoubleLiteral(literal))
        return ;
    if (isFloatLiteral(literal))
        return ;
    
    std::cout << "char: " << "impossible" << std::endl;
    std::cout << "int: " << "impossible" << std::endl;
    std::cout << "float: " << "impossible" << std::endl;
    std::cout << "double: " << "impossible" << std::endl;
    
    return;
}