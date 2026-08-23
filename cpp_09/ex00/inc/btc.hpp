/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   btc.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 13:33:44 by francesca         #+#    #+#             */
/*   Updated: 2026/03/26 18:36:40 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BTC_HPP
#define BTC_HPP

#include <iostream>
#include <map>
#include <string>
#include <stdexcept>
#include <fstream>
#include <sstream>
#include <cstdlib>

class btc {
    public:
    std::map<std::string, double>   db;

    btc();
    ~btc();

    void loadDatabase(const std::string& filename);
    void printDb();
    void processInput(const std::string& filename);
};

#endif