#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("Default"), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap " << name << " Default Constructor called" <<  std::endl;
}

ClapTrap::ClapTrap(std::string name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap " << name << " Constructor called" <<  std::endl;
}
ClapTrap::ClapTrap(const ClapTrap &copy)
{
    std::cout << "ClapTrap " << name << " Copy Constructor called" <<  std::endl;
    *this = copy;
}
ClapTrap &ClapTrap::operator=(const ClapTrap &copy)
{
    std::cout << "ClapTrap " << name << " Assignation operator called" <<  std::endl;
    if (this != &copy)
    {
        name = copy.name;
        hitPoints = copy.hitPoints;
        energyPoints = copy.energyPoints;
        attackDamage = copy.attackDamage;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << name << " Destructor called" << std::endl;
}
void ClapTrap::attack(const std::string& target)
{
    if(hitPoints <= 0)
        std::cout << "ClapTrap " << name << " is dead and cannot attack!" << std::endl;
    else if(energyPoints <= 0)
        std::cout << "ClapTrap " << name << " has no energy points left to attack!" << std::endl;
    else
    {
        energyPoints--;
        std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!" << std::endl;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if(hitPoints > 0)
    {
        std::cout << "ClapTrap " << name << " takes " << amount << " points of damage!" << std::endl;
        hitPoints -= amount;
    }
    else
        std::cout << "ClapTrap " << name << " is already dead " << std::endl;
    if((int)hitPoints < 0)
        hitPoints = 0;
}

void ClapTrap::beRepaired(unsigned int amount)
{
   if(hitPoints <= 0)
        std::cout << "ClapTrap " << name << " is dead and cannot be repaired!" << std::endl;
    else if(energyPoints <= 0)
        std::cout << "ClapTrap " << name << " has no energy points left to repair!" << std::endl;
    else
    {
        energyPoints--;
        hitPoints += amount;
        std::cout << "ClapTrap " << name << " is repaired by " << amount << " points!" << std::endl;
    }
}