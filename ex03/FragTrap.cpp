#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name)
{
	_name = name;
	_attackDamage = 30;
	_hitPoints = 100;
	_energyPoints = 100;
	std::cout << "FragTrap " << "Constructor Called" << std::endl;
}

FragTrap::FragTrap()
{
	_name = "FragTrap";
	_attackDamage = 30;
	_hitPoints = 100;
	_energyPoints = 100;
	std::cout << "FragTrap Constructor Called" << std::endl;
}

FragTrap::FragTrap(FragTrap &copy)
{
	_name = copy._name;
	_attackDamage = copy._attackDamage;
	_hitPoints = copy._hitPoints;
	_energyPoints = copy._energyPoints;
	std::cout << "FragTrap Copy Constructor Called" << std::endl;
}

FragTrap &FragTrap::operator=(FragTrap &copy)
{
	std::cout << "FragTrap assignation operator called" << std::endl;
	this->_name = copy._name;
	this->_hitPoints = copy._hitPoints;
	this->_energyPoints = copy._energyPoints;
	this->_attackDamage = copy._attackDamage;
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap Destructor Called" << std::endl;
}

void FragTrap::highFivesGuys()
{
	std::cout << "FragTrap " << _name << " is asked for a high fives!" << std::endl;
}