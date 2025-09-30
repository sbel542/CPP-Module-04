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

Cat::Cat() : AAnimal() {
	_brain = new Brain();
	type = "Cat";
	std::cout << "Cat constructed" << std::endl;
}

Cat::Cat(const Cat& other) : AAnimal(other) {
	*this = other;
	std::cout << "Cat copied" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "Cat assigned" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
		if (_brain && other._brain)
			*_brain = *other._brain;
		else
		{
			delete _brain;
			_brain = new Brain(*other._brain);
		}
	}
	return *this;
}

Cat::~Cat() {
	delete _brain;
	std::cout << "Cat destructed" << std::endl;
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
