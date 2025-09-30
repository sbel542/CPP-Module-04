/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:22:33 by sbelcher          #+#    #+#             */
/*   Updated: 2025/06/19 15:22:36 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"


//tests from the pdf
/*int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	return (0);
}*/

int	main(void)
{
	std::cout << "-----Heap Animal Tests.-----" << std::endl;
	const Animal* animal = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << "animal type: " << animal->getType() << " " << std::endl;
	std::cout << "j type: " << j->getType() << " " << std::endl;
	std::cout << "i type: " << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	animal->makeSound();
	delete j;
	delete i;
	delete animal;

	std::cout << "\n\n" << std::endl;
	std::cout << "-----Stack Animal Tests.-----" << std::endl;
	Dog	d;
	Cat	c;
	Cat	ca = Cat(c);
	Animal a;
	d.makeSound();
	c.makeSound();
	a.makeSound();
	a = c;
	a.makeSound();
	std::cout << "a type: " << a.getType() << " " << std::endl;

	std::cout << "\n\n" << std::endl;
	std::cout << "-----Wrong Animal Tests.-----" << std::endl;
	const WrongAnimal* wa = new WrongAnimal();
	const WrongAnimal* wc = new WrongCat();
	std::cout << "wa type: " << wa->getType() << " " << std::endl;
	std::cout << "wc type: " << wc->getType() << " " << std::endl;
	wa->makeSound();
	wc->makeSound();
	delete wc;
	delete wa;
	WrongCat wCat;
	std::cout << "wCat type: " << wCat.getType() << " " << std::endl;
	wCat.makeSound();
	return (0);
}
