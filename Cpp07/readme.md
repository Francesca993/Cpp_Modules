# Cos’è un template

Un template è un modo per dire al compilatore:  
“Questa funzione è uguale per tanti tipi diversi.
Invece di riscriverla per int, float, string, la scrivo una volta sola con un tipo ‘segnaposto’.”  
Quel segnaposto di solito si chiama **T**.  
  
Esempio mentale: vuoi una funzione che scambia due valori.
Se lo fai “normale”, dovresti scriverla 3 volte: swapInt, swapFloat, swapString…
Con il template, la scrivi una volta e vale per tutti.
Nel modulo ex00 ti fanno fare proprio questo: swap, min, max.  
  
**Cosa NON è (importantissimo)**
Non è magia a runtime.
Non è virtual.
Non decide “mentre il programma gira”.
Il template viene “risolto” quando compili: il compilatore vede che la usi con int e genera una versione per int.

# Sintassi base di una funzione template
Funzione normale:
```c++
int add(int a, int b)
{
    return a + b;
}
```
Questa funziona solo con int.  
**Con un template diventa:**
```c++
template <typename T>
T add(T a, T b)
{
    return a + b;
}
```
**Cosa significa ogni parte:**
```c++
template <typename T>
```
vuol dire:
"Sto creando una funzione generica.
T rappresenta un tipo qualsiasi."
Quindi T potrebbe diventare:
* int
* float
* double
* std::string
* una tua classe
Esempio di utilizzo:  
Nel main:
```c++
int main()
{
    std::cout << add(3, 4) << std::endl;
}
```
Il compilatore capisce:
```c++
T = int
```
e genera internamente:
```c++
int add(int a, int b)
```
Se invece fai:
```c++
add(3.2, 4.5)
```
diventa:
```c++
double add(double a, double b)
```

# Un dettaglio IMPORTANTISSIM
**I template devono stare negli header (.hpp).**
Non funzionano bene se li metti nei .cpp.
  
Nei moduli precedenti:
Header (.hpp) → dichiarazione    
CPP (.cpp) → implementazione  
Questo funziona perché il compilatore:  
1. vede la dichiarazione
2. poi nel linking trova l'implementazione nel .cpp

Con i template cambia tutto:
**Con i template il compilatore deve vedere il codice completo quando li usa.**
Esempio:
```c++
template <typename T>
T add(T a, T b)
{
    return a + b;
}
```
Quando nel main scrivi:
```c++
add(3, 4);
```
il compilatore deve generare automaticamente:
```c++
int add(int a, int b)
```
Ma per farlo deve vedere il corpo della funzione.
Se il corpo è in un .cpp, il compilatore non lo vede quando compila il main.
- Cosa succederebbe se lo mettessi in .cpp
Se fai:
```c++
//add.hpp
template <typename T>
T add(T a, T b);

//add.cpp
template <typename T>
T add(T a, T b)
{
    return a + b;
}
//main.cpp
#include "add.hpp"

int main()
{
    add(3,4);
}
```
Il compilatore dice più o meno:
"Ok, mi hai detto che esiste add, ma non vedo il codice per generare add<int>."
E quindi errore di linking.

**Templates devono stare negli header perché il compilatore deve vedere l'implementazione quando genera il codice per i tipi usati.**






```c++
```