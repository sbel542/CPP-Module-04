/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:22:03 by sbelcher          #+#    #+#             */
/*   Updated: 2025/06/19 15:22:05 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : AAnimal() {
    _brain = new Brain();
    type = "Dog";
    std::cout << "Dog constructed" << std::endl;
}

Dog::Dog(const Dog& other) : AAnimal(other) {
    _brain = new Brain(*other._brain);
    type = other.type;
    std::cout << "Dog copied" << std::endl;
}

Dog& Dog::operator=(const Dog& other) {
    std::cout << "Dog assigned" << std::endl;
	if (this != &other)
	{
    	AAnimal::operator=(other);
    	delete _brain;
    	_brain = new Brain(*other._brain);
    	type = other.type;
	}
    return *this;
}

Dog::~Dog() {
    delete _brain;
    std::cout << "Dog destructed" << std::endl;
}

void Dog::makeSound() const {
    std::cout << "Woof!" << std::endl;
}

void    Dog::setIdea(int index, const std::string& idea) {
	_brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const {
	return _brain->getIdea(index);
}

