#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP
#include <iostream>
#include <string>

class ClapTrap
{
    protected: // can access inside class +  by child class
        std::string name;
        unsigned int hitPoints;
        unsigned int energyPoints;
        unsigned int attackDamage;
    public:
        ClapTrap(std::string name);
        ClapTrap();
        ClapTrap(const ClapTrap &copy);
        ClapTrap &operator=(const ClapTrap &copy);
        ~ClapTrap();
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
    // i use protected to let ScavTrap access these attributes directly
        // std::string getName() const;
        // unsigned int getHitPoints() const;
        // unsigned int getEnergyPoints() const;
        // unsigned int getAttackDamage() const;
        // void setHitPoints(unsigned int hp);
        // void setEnergyPoints(unsigned int ep);
        // void setAttackDamage(unsigned int ad);
        // void setName(const std::string& name);
};
#endif