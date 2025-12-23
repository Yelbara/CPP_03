#include "ClapTrap.hpp"
int main()
{
    ClapTrap clap1("Clappy");
    ClapTrap clap2("Trapster");
    clap1.attack("Trapster");
    clap2.takeDamage(0);
    clap2.beRepaired(5);
    clap2.attack("Clappy");
    clap1.takeDamage(3);
    clap1.beRepaired(2);

    return 0;
}