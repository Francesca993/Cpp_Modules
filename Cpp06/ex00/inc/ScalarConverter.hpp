/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 18:05:17 by francesca         #+#    #+#             */
/*   Updated: 2026/03/04 15:15:26 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <string>
#include <cfloat>
#include <cctype>
#include <cstdlib>
#include <iomanip>  // <- per std::fixed e std::setprecision

class ScalarConverter
{
public:
    static void convert(const std::string& literal);

private:
    ScalarConverter(); 
    ~ScalarConverter();
    ScalarConverter(const ScalarConverter&); 
    ScalarConverter& operator=(const ScalarConverter&);
};

/* Helper */
bool    isPseudoLiteral(const std::string& src);
bool    isCharLiteral(const std::string& src);
bool    isIntLiteral (const std::string& src);
bool    isFloatLiteral(const std::string& src);
bool    isDoubleLiteral(const std::string& src);

/* Print */
void    printPseudo(const std::string& src);
void    printChar(char c, int _i, float _f, double _d);
void    printValue(double value) ;

#endif