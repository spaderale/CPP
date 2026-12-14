/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:47:38 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/14 22:37:36 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Animal.hpp"
#include "Brain.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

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

        // Virtual destructor chains Dog/Cat -> Animal and frees Brain
        for (int i = 0; i < N; i++)
            delete array[i];
    }

    std::cout << "\n=== 2. Deep copy via copy constructor (Dog) ===" << std::endl;
    {
        Dog basic;
        basic.setBrainIdea(0, "I am the original dog");

        {
            Dog tmp(basic);
            std::cout << "tmp idea 0: " << tmp.getBrainIdea(0) << std::endl;
            tmp.setBrainIdea(0, "I am the copied dog");
            std::cout << "basic idea 0 (must stay original): "
                      << basic.getBrainIdea(0) << std::endl;
            std::cout << "tmp idea 0 (must be modified): "
                      << tmp.getBrainIdea(0) << std::endl;
        }
        // tmp destroyed here; if copy were shallow, basic's Brain would be gone
        std::cout << "basic idea 0 after tmp destroyed: "
                  << basic.getBrainIdea(0) << std::endl;
    }

    std::cout << "\n=== 3. Deep copy via copy constructor (Cat) ===" << std::endl;
    {
        Cat basic;
        basic.setBrainIdea(42, "cat 42");

        {
            Cat tmp(basic);
            tmp.setBrainIdea(42, "cat 42 modified");
            std::cout << "basic idea 42: " << basic.getBrainIdea(42) << std::endl;
            std::cout << "tmp idea 42: " << tmp.getBrainIdea(42) << std::endl;
        }
        std::cout << "basic idea 42 after tmp destroyed: "
                  << basic.getBrainIdea(42) << std::endl;
    }

    std::cout << "\n=== 4. Deep copy via assignment (Dog) ===" << std::endl;
    {
        Dog d1;
        Dog d2;
        d1.setBrainIdea(50, "original dog 50");
        d2 = d1;
        std::cout << "d2 idea 50: " << d2.getBrainIdea(50) << std::endl;
        d2.setBrainIdea(50, "modified dog 50");
        std::cout << "d1 idea 50 (must stay): " << d1.getBrainIdea(50) << std::endl;
        std::cout << "d2 idea 50: " << d2.getBrainIdea(50) << std::endl;
    }

    std::cout << "\n=== 5. Deep copy via assignment (Cat) ===" << std::endl;
    {
        Cat c1;
        Cat c2;
        c1.setBrainIdea(50, "original cat 50");
        c2 = c1;
        std::cout << "c2 idea 50: " << c2.getBrainIdea(50) << std::endl;
        c2.setBrainIdea(50, "modified cat 50");
        std::cout << "c1 idea 50 (must stay): " << c1.getBrainIdea(50) << std::endl;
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
