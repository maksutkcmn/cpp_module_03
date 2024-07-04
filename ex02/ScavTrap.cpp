#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name)
{
	_name = name;
	_attackDamage = 20;
	_hitPoints = 100;
	_energyPoints = 50;
	std::cout<<"ScavTrap "<<"Constructor Called"<<std::endl;
}

ScavTrap::ScavTrap()
{
	_name = "ScavTrap";
	_attackDamage = 20;
	_hitPoints = 100;
	_energyPoints = 50;
	std::cout<<"ScavTrap Constructor Called"<<std::endl;
}

ScavTrap::ScavTrap(ScavTrap &copy)
{
	_name = copy._name;
	_attackDamage = copy._attackDamage;
	_hitPoints = copy._hitPoints;
	_energyPoints = copy._energyPoints;
	std::cout<<"ScavTrap Copy Constructor Called"<<std::endl;
}

ScavTrap &ScavTrap::operator=(ScavTrap &copy)
{
	std::cout << "ScavTrap assignation operator called" << std::endl;
	this->_name = copy._name;
	this->_hitPoints = copy._hitPoints;
	this->_energyPoints = copy._energyPoints;
	this->_attackDamage = copy._attackDamage;
	return (*this);
}

void ScavTrap::attack(const std::string& target)
{
	if (_energyPoints > 0 || _hitPoints > 0)
	{
		std::cout<<"ScavTrap "<<_name<<" attacks "<<target<<", cousing "<<_attackDamage<<" points of damage!"<<std::endl;
		_energyPoints--;
	}
	else if (_hitPoints <= 0)
		std::cout<<"ScavTrap "<<_name<<" is already dead!"<<std::endl;
	else
		std::cout<<"ScavTrap "<<_name<<" not have energy!"<<std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout<<"ScavTrap Destructor Called"<<std::endl;
}

void ScavTrap::guardGate()
{
	std::cout<<"ScavTrap "<<_name<<" in gate keeper mode!"<<std::endl;
}