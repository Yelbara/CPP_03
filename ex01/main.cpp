#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ClapTrap clap("Clappy");
    clap.attack("Enemy1");
    clap.takeDamage(3);
    clap.beRepaired(2);

    ScavTrap scav("Trapster");
    scav.attack("Enemy2");
    scav.guardGate();
    scav.takeDamage(5);
    scav.beRepaired(3);
    return 0;
}
