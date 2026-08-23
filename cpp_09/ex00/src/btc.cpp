/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   btc.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 13:33:35 by francesca         #+#    #+#             */
/*   Updated: 2026/04/13 12:18:19 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "btc.hpp"

btc::btc() {}

btc::~btc() {}

void btc::loadDatabase(const std::string &filename)
{

    std::ifstream file(filename.c_str()); // std::ifstream = stream di input da file (input file stream)
    if (!file.is_open())
        throw std::runtime_error("Error: could not open database file.");
    std::string line;
    std::getline(file, line); // Skip db header
    while (std::getline(file, line))
    {
        std::stringstream ss(line); // Qui prendi la stringa line e la trasformi in uno stream, cioè un oggetto da cui puoi leggere “a pezzi”,
        std::string date;
        std::string value;
        /*
        std::getline(ss, date, ','); // “leggi da ss fino a trovare , e metti il risultato in date”
        std::getline(ss, value);
        */
        if (std::getline(ss, date, ',') && std::getline(ss, value))
        {
            double rate = std::stod(value.c_str(), NULL); // std::stod() → string to double
            db[date] = rate;
        }
    }
}

void btc::printDb()
{
    for (std::map<std::string, double>::iterator it = db.begin(); it != db.end(); ++it)
    {
        std::cout << it->first << " => " << it->second << std::endl;
    }
}

static std::string strtrim(const std::string &str)
{
    size_t start = 0;
    while (start < str.length() && std::isspace(str[start]))
        start++;
    size_t end = str.length();
    while (end > start && std::isspace(str[end - 1]))
        end--;
    return (str.substr(start, end - start));
}

static bool checkDate(std::string date)
{
    if ((date.length() != 10) || date[4] != '-' || date[7] != '-')
        return (false);
    for (size_t i = 0; i < date.length(); i++)
    {
        if (i == 4 || i == 7)
            continue; // salti i '-'

        if (!std::isdigit(date[i]))
            return false;
    }
    int y = std::atoi((date.substr(0, 4).c_str()));
    int m = std::atoi((date.substr(5, 2).c_str()));
    int d = std::atoi((date.substr(8, 2).c_str()));
    if (y >= 1000 && (m > 0 && m < 13) && (d > 0 && d < 32))
        return true;
    else
        return false;
}

bool checkValue(std::string num)
{
    
    for (size_t i = 0; i < num.length(); i++)
    {
        if (!std::isdigit(num[i]) && num[i] != '.')
        {
            if (num[i] == '-' && i == 0)
                continue;
            else
            {
                std::cerr << "Error: bad value." << std::endl;
                return false ;
            }
        }
    }
    std::string n = num.substr(0, num.length());
    double val = std::strtod(n.c_str(), NULL);
    if (val < 0)
    {
        std::cerr << "Error: not a positive number." << std::endl;
        return (false);
    }
    else if (val > 1000)
    {
        std::cerr << "Error: too large a number." << std::endl;
        return (false);
    }
    return true;
}
void btc::processInput(const std::string &filename)
{
    std::ifstream file(filename.c_str());
    if (!file.is_open())
        throw std::runtime_error("Error: could not open input file.");

    std::string line;
    std::getline(file, line); // skip header

    while (std::getline(file, line))
    {
        std::stringstream ss(line);
        std::string date;
        std::string value;

        if (!(std::getline(ss, date, '|') && std::getline(ss, value)))
        {
            std::cerr << "Error: bad input => " << line << std::endl;
            continue;
        }

        date = strtrim(date);
        value = strtrim(value);

        if (!checkDate(date))
        {
            std::cerr << "Error: bad input => " << line << std::endl;
            continue;
        }

        if (!checkValue(value))
            continue;

        double amount = std::strtod(value.c_str(), NULL);

        std::map<std::string, double>::iterator it = db.lower_bound(date);

        // Se lower_bound punta oltre l'ultimo elemento
        // oppure la data trovata non è esattamente quella cercata,
        // bisogna usare la data precedente più vicina
        if (it == db.end() || it->first != date)
        {
            // Se siamo già all'inizio, non esiste una data precedente
            if (it == db.begin())
            {
                std::cerr << "Error: bad input => " << line << std::endl;
                continue;
            }
            --it;
        }

        double rate = it->second;
        std::cout << date << " => " << amount << " = " << amount * rate << std::endl;
    }
}
