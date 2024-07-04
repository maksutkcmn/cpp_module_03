#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name)
{
	_name = name;
	_attackDamage = 0;
	_hitPoints = 10;
	_energyPoints = 10;
	std::cout<<"ClapTrap "<<"Constructor Called"<<std::endl;
}

ClapTrap::ClapTrap(ClapTrap &copy)
{
	_name = copy._name;
	_attackDamage = copy._attackDamage;
	_hitPoints = copy._hitPoints;
	_energyPoints = copy._energyPoints;
	std::cout<<"ClapTrap "<<"Constructor Called"<<std::endl;
}

ClapTrap::ClapTrap()
{
	_name = "ClapTrap";
	_attackDamage = 0;
	_hitPoints = 10;
	_energyPoints = 10;
	std::cout<<"ClapTrap "<<"Constructor Called"<<std::endl;
}

ClapTrap &ClapTrap::operator=(ClapTrap &copy)
{
	std::cout << "ClapTrap assignation operator called" << std::endl;
	this->_name = copy._name;
	this->_hitPoints = copy._hitPoints;
	this->_energyPoints = copy._energyPoints;
	this->_attackDamage = copy._attackDamage;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout<<"ClapTrap "<<"Destructor Called"<<std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (_energyPoints > 0 || _hitPoints > 0)
	{
		std::cout<<"ClapTrap "<<_name<<" attacks "<<target<<", cousing "<<_attackDamage<<" points of damage!"<<std::endl;
		_energyPoints--;
	}
	else if (_hitPoints <= 0)
		std::cout<<"ClapTrap "<<_name<<" is already dead!"<<std::endl;
	else
		std::cout<<"ClapTrap "<<_name<<" not have energy!"<<std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if ((_hitPoints - (int)amount) <= 0)
	{
		std::cout<<"ClapTrap "<<_name<<" is dead!"<<std::endl;
		_hitPoints -= amount;
	}
	else
	{
		std::cout<<"ClapTrap "<<_name<<" take a " <<amount<<" damage!"<<std::endl;
		_hitPoints -= amount;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints <= 0)
	{
		std::cout<<"ClapTrap "<<_name<<" is alredy dead!"<<std::endl;
	}
	else if ((_energyPoints- (int)amount) < 0)
	{
		std::cout<<"ClapTrap "<<_name<<" does not have enough energy"<<std::endl;
	}
	else
	{
		std::cout<<"ClapTrap "<<_name<<" is be reapired "<<amount<<" hit points!"<<std::endl;
		_energyPoints--;
		_hitPoints += amount;
	}
}