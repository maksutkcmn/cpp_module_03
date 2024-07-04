#include "ClapTrap.hpp"

int main()
{
	ClapTrap maksut("maksut");
	ClapTrap melih("melih");

	maksut.attack("melih");
	melih.takeDamage(5);
	melih.takeDamage(50);
	melih.beRepaired(9);
}