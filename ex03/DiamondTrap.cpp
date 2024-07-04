#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string name)
{
	_name = name;
	ClapTrap::_name = name + "_clap_name";
	_attackDamage = FragTrap::_attackDamage;
	_hitPoints = FragTrap::_hitPoints;
	_energyPoints = ScavTrap::_energyPoints;
	std::cout << "DiamondTrap " << "Constructor Called" << std::endl;
}

DiamondTrap::DiamondTrap()
{
	_name = "DiamondTrap";
	ClapTrap::_name = _name + "_clap_name";
	_attackDamage = FragTrap::_attackDamage;
	_hitPoints = FragTrap::_hitPoints;
	_energyPoints = ScavTrap::_energyPoints;
	std::cout << "DiamondTrap Constructor Called" << std::endl;
}

DiamondTrap::DiamondTrap(DiamondTrap &copy)
{
	_name = copy._name;
	_attackDamage = copy._attackDamage;
	_hitPoints = copy._hitPoints;
	_energyPoints = copy._energyPoints;
	std::cout << "DiamondTrap Copy Constructor Called" << std::endl;
}

DiamondTrap &DiamondTrap::operator=(DiamondTrap &copy)
{
	std::cout << "DiamondTrap assignation operator called" << std::endl;
	this->_name = copy._name;
	this->_hitPoints = copy._hitPoints;
	this->_energyPoints = copy._energyPoints;
	this->_attackDamage = copy._attackDamage;
	return (*this);
}

void DiamondTrap::attack(std::string target)
{
	ScavTrap::attack(target);
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap Destructor Called" << std::endl;
}

void DiamondTrap::whoAmI()
{
	std::cout << "My name is " << _name << ", my ClapTrap name is " << ClapTrap::_name << std::endl;
}
