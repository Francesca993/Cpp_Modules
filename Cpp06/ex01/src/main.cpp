/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:55:14 by francesca         #+#    #+#             */
/*   Updated: 2026/03/04 16:26:27 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <iostream>

int main(void){
    
    Data data;
    Data *ptr1 = &data;
    
    data._message = "Data Hello World!";

    // Indirizzi
    std::cout << "\nAddress:" << std::endl;
    std::cout << "Data Address: " << &data << std::endl;
    std::cout << "ptr1 Address: " << ptr1 << std::endl;
    std::cout << "ptr1 Address: " << &ptr1 << std::endl;
    
    // Dati Dentro
    std::cout << "\nDates Inside Before:" << std::endl;
    std::cout << "ptr1->_message:" << ptr1->_message << std::endl;
    std::cout << "data->_message:" << data._message << std::endl;

    // Conversion
    uintptr_t raw1 = Serializer::serialize(ptr1);
    uintptr_t raw2 = Serializer::serialize(&data);

    //stampa numeri 
    std::cout << "\nConversion:" << std::endl;
    std::cout << "raw1:" << raw1 << std::endl;
    std::cout << "raw1:" << raw2 << std::endl;

    Data *newptr1 = Serializer::deserialize(raw1);
    Data *newptr2 = Serializer::deserialize(raw2);

    // Indirizzi
    std::cout << "\nAddress after re-conversion" << std::endl;
    std::cout << "Data Address: " << newptr2 << std::endl;
    std::cout << "ptr1 Address: " << newptr1 << std::endl;

    // Dati Dentro
    std::cout << "\nDates Inside new Ptr:" << std::endl;
    std::cout << "ex-ptr1->_message:" << newptr1->_message << std::endl;
    std::cout << "ex-ptr2->_message:" << newptr2->_message << std::endl;
    
    std::cout << "ptr1->_message:" << ptr1->_message << std::endl;
    
    return 0 ;
    
}