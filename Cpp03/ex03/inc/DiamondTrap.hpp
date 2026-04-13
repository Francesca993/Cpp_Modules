/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 13:41:21 by francesca         #+#    #+#             */
/*   Updated: 2026/01/17 17:58:47 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include <iostream>
#include <string>
#include "ScavTrap_03.hpp"
#include "FragTrap.hpp"
#include "ClapTrap_03.hpp"

class DiamondTrap : public ScavTrap, public FragTrap {
    private:
    std::string _name;

    public:
    DiamondTrap();
    DiamondTrap(std::string);
    DiamondTrap(const DiamondTrap& other);
    DiamondTrap& operator=(const DiamondTrap& other);
    ~DiamondTrap();

    //Getters
    std::string getType() const;

    //Methods
    void whoAmI(); // This member function will display both its name and its ClapTrap name.
};

#endif