#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name) 
{
    // this->name = name;
    this->hitPoints = 100;
    this->energyPoints = 100;
    this->attackDamage = 30;
    std::cout << "FragTrap " << this->name << " constructed!" << std::endl;
}
 
FragTrap::FragTrap() : ClapTrap("Default_FragTrap") // use claptrap  constructor not default
{    
    // this->name = "Default_FragTrap";
    this->hitPoints = 100;
    this->energyPoints = 100;
    this->attackDamage = 30;
    std::cout << "FragTrap " << this->name << " constructed!" << std::endl;
}

FragTrap::FragTrap(const FragTrap &copy) : ClapTrap(copy) // call ClapTrap copy constructor // :> if don't use ClapTrap(copy) the default constructor of ClapTrap will be called first
{
    std::cout << "FragTrap " << this->name << " Copy Constructor called" <<  std::endl;
    // *this = copy;
        /*
            remove this line beacuse me i don't have any data i need copyt him from FragTrap .
                    +
            i need copy data from ClapTrap part too so i use ClapTrap(copy) in the initializer list to copy the ClapTrap part from copy to this object.
                            !!!!!!
            if use *this = copy; :>  
                only here the assignation operator will be called and copy data to ClapTrap and me alredy copy data when use ClapTrap(copy).
        */

    /*
       
        in this : 
                first copy party to ClapTrap inside copy to this :>  s2.ClapTrap part = copy.ClapTrap part 
                second copy party to FragTrap inside copy to this.
        first point:
                if we don't use ClapTrap(copy) in the initializer list, the base class(father ClapTrap) default constructor will be called first, then in the body of the copy constructor we will assign the values from copy to this object.
                but if we use ClapTrap(copy) in the initializer list, the base class(father ClapTrap) copy constructor will be called first, which will copy the values from copy to this object.
        second point:
                here in the body of the copy constructor we are using the assignation operator to copy the values from copy to this object.
                so the assignation operator will be called, and in the assignation operator we are copying the values from copy to this object again.
    */

}

FragTrap &FragTrap::operator=(const FragTrap &copy)
{
    std::cout << "FragTrap " << this->name << " Assignation operator called" <<  std::endl;
    if (this != &copy)
    {
        this->name = copy.name;
        this->hitPoints = copy.hitPoints;
        this->energyPoints = copy.energyPoints;
        this->attackDamage = copy.attackDamage;
    }
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << this->name << " destructed!" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    if(this->hitPoints <= 0)
        std::cout << "FragTrap " << this->name << " is dead and cannot attack!" << std::endl;
    else if(this->energyPoints <= 0)
        std::cout << "FragTrap " << this->name << " has no energy points left to attack!" << std::endl;
    else
    {
        this->energyPoints -= 1;
        std::cout << "FragTrap " << this->name << " is requesting a high five! ✋" << std::endl;
    }
}


