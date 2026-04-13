/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 15:38:17 by francesca         #+#    #+#             */
/*   Updated: 2026/03/04 15:49:38 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

#include <string>
#include <cstdint>

struct Data{
    std::string _message;
};

class Serializer {

    private:
    Serializer(); 
    ~Serializer();
    Serializer(const Serializer&); 
    Serializer& operator=(const Serializer&);

    public:
    static uintptr_t serialize(Data* ptr);
    static Data* deserialize(uintptr_t raw);
    
};

#endif