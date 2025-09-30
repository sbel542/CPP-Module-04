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
	//const AAnimal* a = new AAnimal();
	
	std::cout << "\n--- Creating Animal Array ---\n" << std::endl;

	const int size = 10;
	AAnimal* animals[size];

	for (int i = 0; i < size; ++i)
	{
		if (i < size / 2)
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
	}

	std::cout << "\n--- Making Sounds ---\n" << std::endl;
	for (int i = 0; i < size; ++i)
		animals[i]->makeSound();

	std::cout << "\n--- Deleting Animals ---\n" << std::endl;
	for (int i = 0; i < size; ++i)
		delete animals[i]; // Calls Dog/Cat destructor, then Brain, then Animal

	std::cout << "\n--- Testing Deep Copy ---\n" << std::endl;
	Dog dog1;
	dog1.setIdea(0, "Chase cat");
	dog1.setIdea(1, "Bark loudly");
	Dog dog2 = dog1;
	dog1.setIdea(0, "Dig hole");
	std::cout << "dog1 idea[0]: " << dog1.getIdea(0) << std::endl; // Dig hole
	std::cout << "dog2 idea[0]: " << dog2.getIdea(0) << std::endl; // Chase cat
	std::cout << "\n--- Done ---" << std::endl;
	return 0;
}
