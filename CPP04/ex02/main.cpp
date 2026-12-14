/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:47:38 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/14 22:39:07 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Brain.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

// Uncomment the line below: it MUST fail to compile because
// Animal is abstract (makeSound() is pure virtual).
//   Animal impossible;
// Expected compiler error: "cannot declare variable 'impossible'
// to be of abstract type 'Animal'"

int main(void)
{
    std::cout << "=== 1. Array of Animals (half Dog, half Cat) ===" << std::endl;
    {
        const int N = 4;
        Animal* array[N];

        for (int i = 0; i < N; i++)
        {
            if (i < N / 2)
                array[i] = new Dog();
            else
                array[i] = new Cat();
        }

        for (int i = 0; i < N; i++)
        {
            std::cout << i << ": " << array[i]->getType() << " -> ";
            array[i]->makeSound();
        }

        for (int i = 0; i < N; i++)
            delete array[i];
    }

    std::cout << "\n=== 2. Deep copy via copy constructor (Dog) ===" << std::endl;
    {
        Dog basic;
        basic.setBrainIdea(0, "original dog");

        {
            Dog tmp(basic);
            tmp.setBrainIdea(0, "copy dog");
            std::cout << "basic idea 0: " << basic.getBrainIdea(0) << std::endl;
            std::cout << "tmp idea 0:   " << tmp.getBrainIdea(0) << std::endl;
        }
        std::cout << "basic idea 0 after tmp destroyed: "
                  << basic.getBrainIdea(0) << std::endl;
    }

    std::cout << "\n=== 3. Deep copy via copy constructor (Cat) ===" << std::endl;
    {
        Cat basic;
        basic.setBrainIdea(42, "original cat");

        {
            Cat tmp(basic);
            tmp.setBrainIdea(42, "copy cat");
            std::cout << "basic idea 42: " << basic.getBrainIdea(42) << std::endl;
            std::cout << "tmp idea 42:   " << tmp.getBrainIdea(42) << std::endl;
        }
        std::cout << "basic idea 42 after tmp destroyed: "
                  << basic.getBrainIdea(42) << std::endl;
    }

    std::cout << "\n=== 4. Deep copy via assignment (Dog) ===" << std::endl;
    {
        Dog d1;
        Dog d2;
        d1.setBrainIdea(50, "d1 original");
        d2 = d1;
        d2.setBrainIdea(50, "d2 modified");
        std::cout << "d1 idea 50: " << d1.getBrainIdea(50) << std::endl;
        std::cout << "d2 idea 50: " << d2.getBrainIdea(50) << std::endl;
    }

    std::cout << "\n=== 5. Deep copy via assignment (Cat) ===" << std::endl;
    {
        Cat c1;
        Cat c2;
        c1.setBrainIdea(50, "c1 original");
        c2 = c1;
        c2.setBrainIdea(50, "c2 modified");
        std::cout << "c1 idea 50: " << c1.getBrainIdea(50) << std::endl;
        std::cout << "c2 idea 50: " << c2.getBrainIdea(50) << std::endl;
    }

    std::cout << "\n=== 7. WrongAnimal still works (non-polymorphic) ===" << std::endl;
    {
        WrongCat* wc = new WrongCat();
        const WrongAnimal* wa = wc;
        wa->makeSound();  // WrongAnimal sound
        wc->makeSound();  // WrongCat sound
        delete wc;
    }

    std::cout << "\n=== End of tests ===" << std::endl;
    return 0;
}
