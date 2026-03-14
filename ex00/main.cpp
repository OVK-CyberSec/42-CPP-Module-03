#include "ClapTrap.hpp"

int main()
{
    ClapTrap robot("CL4P");

    robot.attack("enemy");
    robot.takeDamage(3);
    robot.beRepaired(2);

    robot.attack("enemy");

    return 0;
}