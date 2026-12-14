/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:54:34 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/14 22:34:47 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void)
{
    std::cout << "=== 1. Subject example: polymorphism ===" << std::endl;
    {
        const Animal* meta = new Animal();
        const Animal* j = new Dog();
        const Animal* i = new Cat();

        std::cout << "j->getType(): " << j->getType() << std::endl;
        std::cout << "i->getType(): " << i->getType() << std::endl;
        std::cout << "i->makeSound(): ";
        i->makeSound();
        std::cout << "j->makeSound(): ";
        j->makeSound();
        std::cout << "meta->makeSound(): ";
        meta->makeSound();

        delete meta;
        delete j;
        delete i;
    }

    std::cout << "\n=== 2. Non-polymorphic WrongAnimal via base pointer ===" << std::endl;
    {
        WrongCat* wc = new WrongCat();
        const WrongAnimal* wa = wc;

        std::cout << "wa->getType(): " << wa->getType() << std::endl;
        std::cout << "wa->makeSound() (WrongAnimal sound expected): ";
        wa->makeSound();
        std::cout << "wc->makeSound() (WrongCat sound expected): ";
        wc->makeSound();

        // WrongAnimal has no virtual dtor -> delete through the derived type
        delete wc;
    }

    std::cout << "\n=== 3. WrongAnimal itself ===" << std::endl;
    {
        const WrongAnimal* wa = new WrongAnimal();
        std::cout << "wa->makeSound(): ";
        wa->makeSound();
        delete wa;
    }

    std::cout << "\n=== 4. OCF: Animal ===" << std::endl;
    {
        Animal a1;
        Animal a2(a1);
        Animal a3;
        a3 = a1;
        std::cout << "types: " << a1.getType() << " / "
                  << a2.getType() << " / " << a3.getType() << std::endl;
    }

    std::cout << "\n=== 5. OCF: Dog ===" << std::endl;
    {
        Dog d1;
        Dog d2(d1);
        Dog d3;
        d3 = d1;
        std::cout << "types: " << d1.getType() << " / "
                  << d2.getType() << " / " << d3.getType() << std::endl;
    }

    std::cout << "\n=== 6. OCF: Cat ===" << std::endl;
    {
        Cat c1;
        Cat c2(c1);
        Cat c3;
        c3 = c1;
        std::cout << "types: " << c1.getType() << " / "
                  << c2.getType() << " / " << c3.getType() << std::endl;
    }

    std::cout << "\n=== 7. OCF: WrongAnimal / WrongCat ===" << std::endl;
    {
        WrongAnimal wa1;
        WrongAnimal wa2(wa1);
        WrongAnimal wa3;
        wa3 = wa1;

        WrongCat wc1;
        WrongCat wc2(wc1);
        WrongCat wc3;
        wc3 = wc1;
    }

    std::cout << "\n=== End of tests ===" << std::endl;
    return 0;
}
