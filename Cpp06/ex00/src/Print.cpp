/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 16:41:40 by francesca         #+#    #+#             */
/*   Updated: 2026/03/04 15:17:46 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void printChar(char c, int _i, float _f, double _d)
{
    // Char         std::cout << "char: impossible" << std::endl;
    if (std::isprint(static_cast<unsigned char>(c)))
        std::cout << "char: '" << c <<  "'" << std::endl;
    else
        std::cout << "char: " << "Non displayable" << std::endl;

    // Int
    std::cout << "int: " << _i << std::endl;
    
   // Float
    std::cout << "float: " << std::fixed << std::setprecision(1) << _f << "f" << std::endl;

    // Double
    std::cout << "double: " << std::fixed << std::setprecision(1) << _d << std::endl;
}

 //std::cout << std::fixed << std::setprecision(2) << d;
void printPseudo(const std::string& src){
    std::cout << "char: " << "impossible" << std::endl;
    std::cout << "int: " << "impossible" << std::endl;
    std::cout << "float: " << src << "f" << std::endl;
    std::cout << "double: " << src << std::endl;
}

void printValue(double value) 
{
    bool intOverflow  = (value > INT_MAX || value < INT_MIN);
    bool charOverflow = (value > 127.0 || value < 0.0);
    bool floatOverflow = (value > FLT_MAX || value < -FLT_MAX);

    if (charOverflow)
        std::cout << "char: impossible\n";
    else
    {
        char c = static_cast<char>(value);
        if (std::isprint(static_cast<unsigned char>(c)))
            std::cout << "char: '" << c << "'\n";
        else
            std::cout << "char: Non displayable\n";
    }

    // 4) stampa int
    if (intOverflow)
        std::cout << "int: impossible\n";
    else
        std::cout << "int: " << static_cast<int>(value) << "\n";
    
    if (floatOverflow)
        std::cout << "float: impossible" << std::endl;
    else
        std::cout << "float: " << std::fixed << std::setprecision(1)
              << static_cast<float>(value) << "f" << std::endl;

    std::cout << "double: " << std::fixed << std::setprecision(1)
          << value << std::endl;
}
