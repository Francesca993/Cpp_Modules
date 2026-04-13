/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap_03.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 13:41:21 by francesca         #+#    #+#             */
/*   Updated: 2026/01/17 17:58:37 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_03_HPP
#define SCAVTRAP_03_HPP

//–––––––––––––––––––––––––––––
// Colors Background for Output
// –––––––––––––––––––––––––––––
# define BG_BLUE     "\033[44m"

#include "ClapTrap_03.hpp"

class ScavTrap : virtual public ClapTrap{
    private:
    bool _guardGate;
    
    public:
    ScavTrap(); // Default
    ScavTrap(std::string name); // Parametric
    ScavTrap(const ScavTrap& other); // Copy ctor
    ScavTrap& operator=(const ScavTrap& other); // copy assign
    ~ScavTrap();
    
    //Methods
    bool getGuard() const;
    virtual void attack(const std::string& target);
    void guardGate();
    std::string getType() const;

};

#endif