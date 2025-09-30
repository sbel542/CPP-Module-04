/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:21:23 by sbelcher          #+#    #+#             */
/*   Updated: 2025/06/19 15:21:24 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal() {
	_brain = new Brain();
	type = "Cat";
	std::cout << "Cat constructed" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other) {
    _brain = new Brain(*other._brain);
    type = other.type;
    std::cout << "Cat copied" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "Cat assigned" << std::endl;
	if (this != &other)
	{
    	Animal::operator=(other);
    	delete _brain;
    	_brain = new Brain(*other._brain);
    	type = other.type;
	}
	return *this;
}

Cat::~Cat() {
	std::cout << "Cat destructor called" << std::endl;
	delete _brain;
}

void Cat::makeSound() const {
	std::cout << "Meow!" << std::endl;
}

void    Cat::setIdea(int index, const std::string& idea) {
	_brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const {
	return _brain->getIdea(index);
}
