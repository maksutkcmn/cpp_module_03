#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	ScavTrap maksut("maksut");

	maksut.attack("target");
	maksut.beRepaired(5);
	maksut.takeDamage(10);
	maksut.guardGate();
}