/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 17:05:40 by francesca         #+#    #+#             */
/*   Updated: 2026/03/04 17:50:33 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

#include <iostream>
#include <cstdlib> // rand
#include <ctime>   // time


Base* generate(void)
{
    int r = rand() % 3;
    if (r == 0)
        return (new A);
    else if (r == 1)
        return (new B);
    else
        return (new C);
}

void identify(Base* p){
    if (!p)
    {
        std::cout << "Null Pinter" << std::endl;
        return ;    
    }

    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
    else 
        std::cout << "Impossible detect type" << std::endl;
}

/*
Con i puntatori
Quando fai:
dynamic_cast<A*>(p)
se il tipo non è A il risultato è:
NULL
Quindi puoi controllare così:
if (dynamic_cast<A*>(p))
2️⃣ Con le reference è diverso
Quando fai:
dynamic_cast<A&>(p)
la reference non può essere NULL.
Una reference in C++ deve sempre riferirsi a un oggetto valido.
Quindi il linguaggio non può fare questo:
return NULL
3️⃣ Cosa succede allora
Se il cast non è valido, C++ lancia un'eccezione:
std::bad_cast
Quindi:
dynamic_cast<A&>(p)
significa:
prova a trattare questo oggetto come A
se non è A → errore


try {
            mid.executeAForm(*pardon);     // dovrebbe fallire se pardon richiede grade alta
        } catch (const std::exception& e) {
            std::cout << "Expected error (mid exec): " << e.what() << "\n";
        }
*/

void identify(Base& p) {
    try {
        A &a = dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        (void)a;
        return ;
    }
    catch (const std::exception& e){
    }
    try {
        B &b = dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        (void)b;
        return ;
    }
    catch (const std::exception& e){
    }
    try {
        C &c = dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        (void)c;
        return ;
    }
    catch (const std::exception& e){
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
}

int main(){
    
    srand(time(NULL));
    
    Base *_base[5];
    
    std::cout << "GENERATE:" << std::endl;
    for (int i = 0; i < 5; i++){
        _base[i] = generate();
    }

    std::cout << "INDENTIFY POINTER:" << std::endl;
    for (int i = 0; i < 5; i++){
        identify(_base[i]);
    }

    std::cout << "INDENTIFY REFERENCE:" << std::endl;
    for (int i = 0; i < 5; i++){
        identify(*_base[i]);
    }

    for (int i = 0; i < 5; i++){
        delete _base[i];
    }
    
    return 0;
}