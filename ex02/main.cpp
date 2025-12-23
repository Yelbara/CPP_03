#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    FragTrap a("Fraggy");

    FragTrap b = a;
    a.highFivesGuys();
    a.attack("Enemy");
    a.takeDamage(20);
    a.highFivesGuys();
    return 0;
}

