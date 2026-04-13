/*
class FragTrap : public ClapTrap{
    public:
    FragTrap();
    FragTrap(std::string name);
    FragTrap(const FragTrap& other);
    FragTrap& operator=(const FragTrap& other);
    ~FragTrap();

    void highFivesGuys(void);
    std::string getType() const;
    void attack();
};
FragTrap::FragTrap(): ClapTrap("DefaultFragTrap") {
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;

    std::cout << BLUE << "FragTrap default constructor called" << RESET << std::endl;
}*/
#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("Default_clap_name"), ScavTrap(), FragTrap(), _name("DefaulDiamondTrap")
{
    this->_hitPoints    = 100; // da FragTrap
    this->_energyPoints = 50;  // da ScavTrap
    this->_attackDamage = 30;  // da FragTrap
}

DiamondTrap::DiamondTrap(std::string name): ClapTrap(name + "_clap_name"),
        ScavTrap(name),
        FragTrap(name),
        _name(name){
    
        }