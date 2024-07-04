#include "FragTrap.hpp"

int main()
{
	FragTrap fragtrap("Kaan");
	FragTrap fragtrap2(fragtrap);
	FragTrap fragtrap3 = fragtrap;

	fragtrap.attack("target");
	fragtrap.takeDamage(5);
	fragtrap.takeDamage(5);
	fragtrap.takeDamage(5);
	fragtrap.beRepaired(5);
	fragtrap.highFivesGuys();
	return (0);
}