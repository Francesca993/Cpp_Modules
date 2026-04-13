# Che cos’è un container?
In C si fa:
```c++
int arr[5];
```
oppure
```c++
int *arr = malloc(sizeof(int) * 5);
```
Quindi avevi una struttura che contiene dati.
**Un container è esattamente questo: una struttura che contiene altri oggetti**
In C++ la STL (Standard Template Library) ti dà container già pronti.

Esempi:

| Container | cosa fa                    |
| --------- | -------------------------- |
| `vector`  | array dinamico             |
| `list`    | lista collegata            |
| `deque`   | double ended queue         |
| `stack`   | pila                       |
| `map`     | dizionario chiave → valore |

Quindi:
```c++
std::vector<int> numbers;
```
è un contenitore di interi.
---

## Perché esistono?
Per evitare di fare ogni volta:
- allocazione memoria
- resize
- gestione indici
- gestione iterazione
La STL fa tutto.
Esempio C:
```c
int *arr = malloc(sizeof(int) * 10);
```
C++:
```c++
std::vector<int> arr(10);
```
Molto più semplice.
---

## Il concetto più importante: container + template
I container funzionano con template.
Quindi puoi fare:
```c++
std::vector<int>
std::vector<double>
std::vector<std::string>
```
Il tipo cambia.
**Sintassi generale:**
```c++
std::container<T>
```
Esempio:
```c++
std::vector<int> v;
```
Significa:
container vector che contiene int
---

## Il container più importante: **vector**
Il vector è quello che userai più spesso.
È un array dinamico.
Esempio:
```c++
#include <vector>

std::vector<int> v;
aggiungere elementi:
v.push_back(10);
v.push_back(20);
v.push_back(30);

// Ora il vector contiene:
//[10, 20, 30]
//accesso agli elementi

v[0]   // 10
v[1]   // 20
//dimensione
v.size()
```
---

## Iterare un container
Un concetto fondamentale.
Con gli array:
```c++
for (int i = 0; i < 10; i++)
```
**Con i container si usano iteratori.**
Sintassi:
```c++
std::vector<int>::iterator it;
```
Esempio:
```c++
std::vector<int> v;

v.push_back(1);
v.push_back(2);
v.push_back(3);

for (std::vector<int>::iterator it = v.begin(); it != v.end(); it++)
{
    std::cout << *it << std::endl;
}
```

Output:
```txt
1
2
3
```
---

**cosa sono begin() e end()**
| funzione  | significato            |
| --------- | ---------------------- |
| `begin()` | primo elemento         |
| `end()`   | dopo l’ultimo elemento |

Quindi:
```txt
[1][2][3]
 ^       ^
begin   end
```
---
# Cos’è davvero un iterator
Un iterator è semplicemente:
un oggetto che punta ad un elemento del container.
È l’equivalente STL di un puntatore.
Puntatore classico
```c++
int arr[3] = {10,20,30};

int* p = arr;
std::cout << *p;
```
Iterator STL
```c++
std::vector<int>::iterator it = v.begin();
std::cout << *it;
```
Sono quasi identici.

**Operazioni fondamentali sugli iterator**
Queste sono le 4 operazioni che devi conoscere per sempre.
**Dereferenziare**
```c++
*it
```
accede al valore.
**Incrementare**
```c++
++it
```
va all’elemento successivo.
**Confrontare**
```c++
it != v.end()
```
serve per sapere se siamo arrivati alla fine.

**Esempio completo**
```c++
for (std::vector<int>::iterator it = v.begin(); it != v.end(); ++it)
{
    std::cout << *it << std::endl;
}
```
Questo stampa tutto il vector.

# Gli algoritmi
La STL ha anche algoritmi pronti.
Per esempio:
```c++
#include <algorithm>
```
Esempio:
```c++
std::find()
```
Serve per cercare un valore.
```c++
std::find(v.begin(), v.end(), 3);
```
Significa:
trova 3 nel container.
---

# Cos’è un template
Un template significa:
**scrivere una funzione o classe generica che funziona con tipi diversi.**
Esempio senza template:
```c++
int add(int a, int b)
{
    return a + b;
}
```
Questa funzione funziona solo con int.
Se vuoi anche double devi scrivere:
```c++
double add(double a, double b)
{
    return a + b;
}
```
Con i template non serve duplicare il codice.
--- 

## Sintassi base di una funzione template
La sintassi è sempre questa:
```c++
template <typename T>
return_type function_name(T param)
{
}
```
Oppure:
```c++
template <class T>
```
Sono equivalenti.
---

Esempio reale:
Funzione che stampa un valore di qualsiasi tipo.
```c++
#include <iostream>

template <typename T>
void print(T value)
{
    std::cout << value << std::endl;
}
```
Uso:
```c++
print(10);        // T = int
print(3.14);      // T = double
print("ciao");    // T = const char*
```
Il compilatore genera automaticamente:
```c++
void print(int value)
void print(double value)
void print(const char* value)
```
---

**Template con più parametri**
Puoi avere più tipi.
```c++
template <typename T, typename U>
void printPair(T a, U b)
{
    std::cout << a << " " << b << std::endl;
}
```
Uso:
```c++
printPair(10, 3.5);
printPair("ciao", 42);
```
---

## Template con container
Un container STL è già un template.
Esempio:
```c++
std::vector<int>
```
In realtà la classe è definita così:
```c++
template <class T>
class vector
{
};
```
Quindi:
```c++
std::vector<int>
```
significa:
T = int
---

## Template che accetta un container
Qui arriviamo alla sintassi.
```c++
template <typename T>
void printContainer(T container)
{
}
```
T può essere:
```c++
vector<int>
list<int>
deque<int>
```
Esempio concreto:
```c++
#include <iostream>
#include <vector>

template <typename T>
void printContainer(T container)
{
    for (typename T::iterator it = container.begin(); it != container.end(); it++)
    {
        std::cout << *it << std::endl;
    }
}
```
Uso:
```c++
std::vector<int> v;

v.push_back(1);
v.push_back(2);
v.push_back(3);

printContainer(v);
```
Output:
```txt
1
2
3
```

# 1️⃣ Cos'è std::stack
std::stack non è un container vero e proprio.
È un container **adapter.**
Usa un container sotto, ma espone solo alcune operazioni
Operazioni disponibili:
```c++
push()
pop()
top()
size()
empty()
```
**Qual è il container sotto lo stack?**
Di default:
```c++
std::deque
```
Quindi quando scrivi:
```c++
std::stack<int> s;
// in realtà stai usando:
std::stack<int, std::deque<int> >
```

**Struttura reale dello stack**
Dentro lo stack esiste una variabile protetta chiamata:
**c**
che è il container reale.
Quindi internamente è tipo:
```c++
template <class T, class Container = std::deque<T>>
class stack
{
protected:
    Container c;
};
```
Lo stack NON è iterabile perché espone solo:
```c++
push
pop
top
```
ma non espone iterator.
Quindi questo non funziona:
```c++
for (...)
```
su uno stack.
---

# I container “veri”
**Questi memorizzano direttamente i dati e hanno iterator.**
I principali sono:
```c++
vector
deque
list
set
map
```
Questi hanno sempre:
```c++
begin()
end()
insert()
erase()
size()
```
e soprattutto **iterator**.
Esempio con vector:
```c++
std::vector<int> v;

v.push_back(10);
v.push_back(20);
v.push_back(30);

for (std::vector<int>::iterator it = v.begin(); it != v.end(); ++it)
{
    std::cout << *it << std::endl;
}
```
Funziona perché vector è un container vero.
--- 

# Container adapters
Poi esistono i container **adapters**:
```c++
stack
queue
priority_queue
```
**Questi non memorizzano i dati direttamente.**
*Usano un altro container sotto.*
```c++
Stack
std::stack
↓
container interno (default)
↓
std::deque
```
Quindi:
```c++
std::stack<int> s;
```
è in realtà:
```c++
std::stack<int, std::deque<int> >
```
---

## Perché esistono gli adapter
Per limitare l'interfaccia.
Uno stack vero deve permettere solo:
```c++
push
pop
top
```
Perché lo stack è **LIFO**:
**Last In**
**First Out**
Esempio:
```c++
push 5
push 7
push 3

stack:

3  ← top
7
5
```
Ora puoi solo fare:
```c++
pop()
```
che rimuove 3.

**Perché lo stack non ha iterator**
Perché non dovresti vedere l'interno dello stack.
La filosofia è:
stack = accesso solo all'elemento sopra
Quindi questo non è previsto:
```c++
for (...)
```
su uno stack
---

**MutantStack rompe questa regola**
L'esercizio ti chiede di fare questo:
```c++
stack
↓
container interno
↓
iterator
```
Quindi fai:
```c++
this->c.begin()
```
perché c è il container vero.
---

# Perché vector, list ecc sono diversi
Perché sono loro i container veri.
Per esempio vector è praticamente:
```c++
class vector
{
    T* data;
    size_t size;
    size_t capacity;
};
```
quindi contiene direttamente:
```c++
10 20 30 40
```
e per questo ha:
```c++
begin()
end()
```
---

# Differenze tra i container principali
**vector**
* array dinamico
veloce per:
```c++
v[i]
```
lento per:
```c++
insert nel mezzo
```
---
**deque**
* double ended queue
veloce per:
```c++
push_front
push_back
```
---
**list**
lista doppiamente collegata
veloce per:
```c++
insert ovunque
```
ma lento per:
```c++
accesso casuale
```
---
**set**
```c++
albero ordinato
```
mantiene sempre gli elementi ordinati.
---
**map**
```c++
dizionario chiave → valore
```
tipo:
```c++
nome → telefono
```
### Perché esistono tanti container
Perché ogni struttura è ottimizzata per operazioni diverse.
Esempio semplice:
**vector**
perfetto per:
- accesso rapido
**list**
perfetta per:
- inserimenti frequenti
**set**
perfetto per:
- ricerca ordinata
---

**Schema mentale utile**
Questo è il modello STL:
```c++
CONTAINERS
vector list deque set map

ITERATORS
puntatori generalizzati

ALGORITHMS
find sort count copy
```
Gli algoritmi funzionano perché usano iterator.
---

**Riassunto:**
| tipo      | esempio | iterabile |
| --------- | ------- | --------- |
| container | vector  | ✅         |
| container | list    | ✅         |
| container | deque   | ✅         |
| adapter   | stack   | ❌         |
| adapter   | queue   | ❌         |

---

# Sintassi generale di un container STL
La forma base è:
```c++
std::container<T> nome;
```
dove:
* container → tipo di struttura (vector, list, ecc.)
* T → tipo degli elementi
* nome → variabile
Esempio:
```c++
std::vector<int> v;
Significa:
vector di int
```
---

### Esempi dei container principali

**vector**
```c++
std::vector<int> v;
```
vector che contiene:
```c++
10 20 30
```
puoi fare:
```c++
v.push_back(10);
v.push_back(20);
v.push_back(30);
```
---

**list**
```c++
std::list<int> l;
```
lista collegata di int.
---
**deque**
```c++
std::deque<int> d;
```
deque di int.
---
**set**
```c++
std::set<int> s;
```
insieme ordinato di int.
---
**map**
Qui devi specificare due tipi:
```c++
std::map<chiave, valore> m;
```
Esempio:
```c++
std::map<std::string, int> ages;
```
Significa:
chiave → valore
nome  → età
---
### Perché serve specificare il tipo
Perché C++ è fortemente tipizzato.
Il compilatore deve sapere:
quanto spazio allocare
come confrontare gli elementi
come copiarli
Quindi:
```c++
std::vector<int>
std::vector<double>
std::vector<std::string>
```
sono tre tipi diversi.
---
**Sintassi degli iterator**

Gli iterator dipendono dal container.
La sintassi è:
```c++
std::container<T>::iterator it;
```
Esempio:
```c++
std::vector<int>::iterator it;
```
oppure:
```c++
std::list<int>::iterator it;
```
**Uso classico degli iterator**
```c++
std::vector<int> v;

v.push_back(10);
v.push_back(20);
v.push_back(30);

for (std::vector<int>::iterator it = v.begin(); it != v.end(); ++it)
{
    std::cout << *it << std::endl;
}
```
---

**Funzioni comuni dei container**
Quasi tutti i container hanno:
inserimento
```c++
push_back()
insert()
```
rimozione
```c++
pop_back()
erase()
```
dimensione
```c++
size()
empty()
```
iterator
```c++
begin()
end()
```
---

**Sintassi degli adapter (stack)**
Gli adapter hanno una sintassi simile:
```c++
std::stack<int> s;
```
ma puoi anche specificare il container interno:
```c++
std::stack<int, std::vector<int> > s;
```
Significa:
```c++
stack di int
che usa vector come container interno
```
di default invece usa:
```c++
deque
```
---
# Arriviamo allo stack
Lo stack non è un container vero.
È un adapter.
Internamente è definito più o meno così:
```c++
template <class T, class Container = std::deque<T>>
class stack
{
protected:
    Container c;
};
```
Quindi dentro lo stack esiste:
```c++
c
```
che è il container vero.
**Lo stack espone il tipo del container interno**
Lo stack definisce un tipo chiamato:
```c++
container_type
```
che rappresenta il container interno.
Quindi:
```c++
std::stack<int>::container_type
```
diventa:
```c++
std::deque<int>
```
**L'iterator del container**
Il container ha il suo iterator:
```c++
std::deque<int>::iterator
```
Quindi possiamo scrivere:
```c++
std::stack<int>::container_type::iterator
```
che significa:
- iterator del container interno dello stack
Ma noi siamo in un template
La nostra classe è:
```c++
template <typename T>
class MutantStack : public std::stack<T>
```
Quindi non sappiamo ancora che cos'è T.
Per questo dobbiamo scrivere:
```c++
typename
```
per dire al compilatore:
**guarda che questa cosa è un tipo.**

Questa parte:
```c++
std::stack<T>::container_type::iterator
```
significa:
```c++
iterator del container usato dallo stack
```

## typedef
typedef serve per creare un alias di tipo.
Esempio semplice:
```c++
typedef int number;
```
ora puoi scrivere:
```c++
number x = 5;
```
Applicato al nostro caso:
```c++
typedef typename std::stack<T>::container_type::iterator iterator;
```
significa:
chiamiamo "iterator" il tipo
```c++
std::stack<T>::container_type::iterator
```
Traduzione mentale
Se usi:
```c++
MutantStack<int>
```
questa riga diventa:
```c++
iterator = std::deque<int>::iterator
```
perché lo stack usa deque.
1️⃣1️⃣ Perché ci serve
Per poter scrivere:
```c++
iterator begin()
{
    return this->c.begin();
}
```
invece di scrivere ogni volta:
```c++
std::stack<T>::container_type::iterator
```
che sarebbe lunghissimo.

1️⃣3️⃣ Recap finale
Questa riga:
```c++
typedef typename std::stack<T>::container_type::iterator iterator;
```
significa:
```c++
iterator = iterator del container interno dello stack
```


```c++
```