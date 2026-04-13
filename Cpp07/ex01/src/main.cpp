/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 11:40:42 by francesca         #+#    #+#             */
/*   Updated: 2026/03/05 12:23:12 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib> // rand
#include <ctime>   // time

#include "Iter.hpp"
#include "Debug.hpp"


#define INTLEN 10
#define CLEN 10

void printInt(int &num){
    std::cout << "The Int passed at printInt is: " << num << std::endl;
}

void printConstInt(const int &num){
    std::cout << "The const Int passed at printInt is: " << num << std::endl;
}

void printString(std::string &str){
    std::cout << "The string passed at printString is: " << str << std::endl;
}

template <typename T>
void printTemplate(T &temp){
    std::cout << "The Print Template stamp: " << temp << std::endl;
}

std::string randomString(int length)
{
    std::string chars = "abcdefghijklmnopqrstuvwxyz";
    std::string result;

    for (int i = 0; i < length; i++)
    {
        int index = rand() % chars.length();
        result += chars[index];
    }

    return result;
}

int main(){
    
    srand(time(NULL));
    
    std::string strArr[CLEN];
    int notConstArr[INTLEN];
    const int intArr[10] = {0, 1, 2, 3, 42, 5, 6, 77, 88, 99};

    for (int i = 0; i < INTLEN; i++){
        notConstArr[i] = rand();
    }

    for (int i = 0; i < CLEN; i++){
        strArr[i] = randomString(6);
    }

    std::cout << BLUE << "STARTING TEST ITER WITH INT CONST:" << RESET << std::endl;
    ::iter(intArr, 10, printConstInt);
    
    std::cout << MAGENTA << "STARTING TEST ITER WITH STDSTRING:" << RESET << std::endl;
    ::iter(strArr, CLEN, printString);
    
    std::cout << GREEN << "STARTING TEST ITER WITH NOT CONST INT:" << RESET << std::endl;
    ::iter(notConstArr, INTLEN, printInt);

    std::cout << RED << "STARTING TEST ITER WITH FUNCTION TEMPLATE WHIT STRING:" << RESET << std::endl;
    ::iter(strArr, CLEN, printTemplate);
    
    std::cout << ORANGE << "STARTING TEST ITER WITH THE SAME FUNCTION TEMPLATE WHIT INT:" << RESET << std::endl;
    ::iter(notConstArr, INTLEN, printTemplate);

    return(0);
}