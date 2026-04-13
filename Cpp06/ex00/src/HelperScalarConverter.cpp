/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HelperScalarConverter.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 17:25:06 by francesca         #+#    #+#             */
/*   Updated: 2026/03/04 15:15:27 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

bool isPseudoLiteral(const std::string& src)
{
    if (!(src == "nan" || src == "+inf" || src == "-inf" || 
            src == "nanf" || src == "+inff" || src == "-inff" ))
            return(false);
    if (src == "nanf" || src == "+inff" ||src == "-inff" )
    {
        //Normalizzare il token
        std::string _normalize = src.substr(0, src.length() - 1);
        printPseudo(_normalize);
    }
    else
        printPseudo(src);
    return (true);
}

bool isCharLiteral(const std::string& src)
{
    char c;
    if (src.length() == 1 && !std::isdigit(src[0]))
        c = src[0];
    else if (src.length() == 3 && src[0] == '\'' && src[2] == '\'')
        c = src[1];
    else
        return (false);

    int i = static_cast<int>(c);
    double d = static_cast<double>(c);
    float f = static_cast<float>(c);

    printChar(c, i, f, d);
    return (true);
}

bool isIntLiteral (const std::string& src) {
    
    char* end;
    double value = std::strtod(src.c_str(), &end);

    if (end == src.c_str())
        return (false); // se ciò che sta in end è == a src non ha letto numeri.
    if (*end != '\0')
        return (false); // se c'è roba in end non è un intero o non è valido
    if (src.find('.') != std::string::npos) // restituisce npos se non trova niente
        return (false); // se c'è un punto è un double
    if (src.find('e') != std::string::npos || src.find('e') != std::string::npos) // notazioni scientifiche 1e3
        return (false); 
    if (src.find('f') != std::string::npos)
        return (false);
    printValue(value);
    return (true);
}

bool isFloatLiteral(const std::string& src) // 42.0f
{
    char *end;
    double value = std::strtod(src.c_str(), &end);

    if (end == src.c_str())
        return (false); // non ci sono numeri
    if (src.find('.') == std::string::npos)
        return (false);
    if (src.find('e') != std::string::npos || src.find('e') != std::string::npos) // notazioni scientifiche 1e3
        return (false);
    if (*end != 'f' || *(end+1) != '\0')
        return (false); // se dopo non c'è la f e dopo ci sono altri char non è un float
    
    printValue(value);
    
    return (true);
}

bool isDoubleLiteral(const std::string& src) //42.0
{
    char *end;
    double value = std::strtod(src.c_str(), &end);
    
    if (end == src.c_str())
        return (false); // non ci sono numeri
    if (src.find('e') != std::string::npos || src.find('E') != std::string::npos) // notazioni scientifiche 1e3
        return (false); 
    if (*end != '\0')
        return (false); // se dopo c'è la f o ci sono altri char non è un double
    if (src.find('.') == std::string::npos)
        return (false);
    
    printValue(value);
    return (true);
}

/*
int → static_cast<int>(c)
float → static_cast<float>(c)
double → static_cast<double>(c)
*/
