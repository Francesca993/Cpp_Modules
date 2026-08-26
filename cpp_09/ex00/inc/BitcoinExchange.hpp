/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 13:33:44 by francesca         #+#    #+#             */
/*   Updated: 2026/08/26 11:02:58 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>
#include <string>
#include <stdexcept>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <cctype>

class btc {
    public:
    std::map<std::string, double>  db;

    btc();
    btc(const btc &other);
    btc &operator=(const btc &other);
    ~btc();

    void loadDatabase(const std::string& filename);
    void printDb();
    void processInput(const std::string& filename);
};

#endif