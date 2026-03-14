#include "ScavTrap.hpp"

int main()
{
    ScavTrap robot("SC4V");

    robot.attack("enemy");
    robot.takeDamage(30);
    robot.beRepaired(10);

    robot.guardGate();

    return 0;
}