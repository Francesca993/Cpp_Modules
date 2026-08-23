/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 12:02:07 by francesca         #+#    #+#             */
/*   Updated: 2026/04/13 11:59:57 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "btc.hpp"

static bool hasExtension(const std::string &filename, const std::string &ext)
{
    if (filename.length() < ext.length())
        return false;
    return filename.compare(filename.length() - ext.length(), ext.length(), ext) == 0;
}

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cout << "Usage ./btc <input_file.txt>" << std::endl;
        return (1);
    }
    if (!hasExtension(argv[1], ".txt"))
    {
        std::cerr << "Error: input file must be .txt" << std::endl;
        return 1;
    }

    try
    {
        btc data;
        data.loadDatabase("data.csv");
        // data.printDb();
        data.processInput(argv[1]);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
        return (1);
    }
    return (0);
}

// sistemare try catch nel main per la creazione del db e controllare estensioni input
