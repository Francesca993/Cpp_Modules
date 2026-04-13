# Casting

In C++ esistono 4 cast principali (quelli “seri”, non il vecchio stile C):
1. static_cast
2. dynamic_cast
3. reinterpret_cast
4. const_cast
---

* **dynamic_cast**  
Si usa con ereditarietà e polimorfismo (serve per controllare il tipo reale a runtime).
* **einterpret_cast**  
È per conversioni “brutali” a livello di memoria (tipo puntatore → numero).
Molto pericoloso se usato male.
* **const_cast** 
Serve solo per togliere o aggiungere const
---


**📌 static_cast**
È usato per:
* conversioni tra tipi numerici (int, float, double, char)
* conversioni sicure e conosciute a compile-time
* upcast tra classi (Base ← Derived)
È il cast “normale e pulito” del C++.
Esempio:
```c++
double d = 42.5;
int i = static_cast<int>(d);
```
---


Durante la difesa ti chiederanno:
Perché hai usato static_cast qui?
Perché sto facendo conversioni tra tipi scalari compatibili, senza bisogno di controlli runtime.
**Tipi scalari compatibili = numeri “normali” tra loro (int, float, double, char)**
Non c’è niente di strano o rischioso dal punto di vista del tipo. È solo una conversione numerica.
**Senza bisogno di controlli runtime significa: Non stiamo lavorando con classi derivate, polimorfismo o oggetti di tipo incerto.**  
Non serve che il programma controlli “che tipo è davvero” mentre gira.
Il compilatore sa già tutto quando compila.
---

# Static Class & Methods
🔹 Cos’è una **classe “non istanziabile”?**
La classe non rappresenta un oggetto.
Non deve:
- salvare dati
- avere stato
- avere attributi
- Serve solo come contenitore di una funzione.
È più simile a una “utility class”.

🔹 **Cos’è un metodo statico?**
Un metodo statico:
- Non appartiene a un oggetto
- Appartiene alla classe stessa
- Non può usare this
- Non serve creare un oggetto, Si chiama così:
```c++
ScalarConverter::convert("42");
```
**Sintassi**
```c++
Header (ScalarConverter.hpp)
#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>

class ScalarConverter
{
public:
    static void convert(const std::string& literal);

private:
    ScalarConverter();                        // costruttore privato
    ScalarConverter(const ScalarConverter&);  // copy constructor privato
    ScalarConverter& operator=(const ScalarConverter&); // operatore= privato
};

#endif
```

Se il costruttore è privato, questo non funziona:
```c++
ScalarConverter sc;  // ❌ errore
```
Quindi nessuno può creare oggetti.
La classe diventa solo un “contenitore logico”.

**Come si definisce il metodo nel .cpp?**
```c++
#include "ScalarConverter.hpp"
#include <iostream>

void ScalarConverter::convert(const std::string& literal)
{
    std::cout << "Input: " << literal << std::endl;
}
```
---

# Cos’è un literal?
Un literal è un valore scritto direttamente nel codice.
Esempi semplici:
```c++
42        // int literal
3.14      // double literal
'a'       // char literal
42.0f     // float literal
```
Sono valori “letterali”, cioè scritti così come sono.  
Nell'esercizio ricevi una stringa da linea di comando:
Quindi dentro al programma hai:
```c++
argv[1]  // è una stringa: "42.0f"
```
Non è un float.
Non è un double.
È solo testo.
Questa stringa rappresenta che tipo di literal?

| Input stringa | Tipo reale            |
| ------------- | --------------------- |
| `"42"`        | int                   |
| `"4.2"`       | double                |
| `"4.2f"`      | float                 |
| `"a"`         | char                  |
| `"nan"`       | double pseudo-literal |
| `"nanf"`      | float pseudo-literal  |
---

# Cos’è nan, inf, -inf, ecc.?
Perchè esistono?
Perché nei calcoli numerici complessi (grafica, fisica, simulazioni, AI, finanza): 
Il programma non può fermarsi solo perché un valore è invalido.
Deve continuare.
E i valori speciali permettono di propagare l’errore.
Servono per capire che Non stai lavorando solo con numeri “normali” e per saper gestire:
* casi limite
* valori speciali
* overflow
* conversioni impossibili
--- 

🔥 **nan**
Significa →  **Not A Number**.  
Succede quando un’operazione non ha senso matematico. È il modo che ha il computer per dire: "Questo non è un numero valido.  
È un valore speciale usato quando un’operazione matematica non produce un numero valido.  
Esempio:
```c++
0.0 / 0.0
```
Produce nan.
🔥 **inf**
Significa → **infinito**  
Succede quando il risultato supera il massimo valore rappresentabile Oppure quando un numero diventa troppo grande per essere contenuto in un double.  
Esempio:
1.0 / 0.0
Produce inf.  
E:  
**+inf → infinito positivo**
**-inf → infinito negativo**
Versione **float**
Se c’è la f finale:
nanf
+inff
-inff
sono le versioni float.

---

## std::string::find()
**📌 Sintassi**
```c++
size_t std::string::find(char c) const;
size_t std::string::find(const std::string& str) const;
```
**📌 Cosa fa**
Cerca un carattere o una sottostringa all’interno di una std::string.
**📌 Cosa ritorna**
* L’indice (posizione) della prima occorrenza trovata.
* std::string::npos se non trova nulla.
**📌 Esempi**
```c++
std::string s1 = "42.0";
std::string s2 = "42";

size_t pos1 = s1.find('.');  // pos1 = 2
size_t pos2 = s2.find('.');  // pos2 = std::string::npos
```
**📌 Uso tipico**
```c++
if (src.find('.') != std::string::npos)
{
    // La stringa contiene un punto
}
if (src.find('.') == std::string::npos)
{
    // La stringa NON contiene un punto
}
```
---

## 📌 std::string::npos
**📌 Cos’è**
È un valore speciale statico della classe std::string.
```c++
static const size_t npos = -1;
```
(In realtà è size_t(-1))
**📌 Cosa significa**
Rappresenta:
"valore non trovato"
Viene restituito da find() quando la ricerca fallisce.
---

## 🔢 std::strtod()
**📌 Header necessario**

```c++
#include <cstdlib>
```
**📌 Sintassi**

```c++
double std::strtod(const char* str, char** endptr);
```
**📌 Parametri**
1. *str*
- Puntatore a stringa C (const char*). 
- Deve essere terminata da '\0'
2. *endptr*
- Puntatore a puntatore (char**)
- Serve per sapere dove il parsing si è fermato
Esempio:
```c++
char* end;
double value = std::strtod(src.c_str(), &end);
```
**📌 Cosa fa**
Converte la parte iniziale della stringa in un double
- Si ferma al primo carattere non valido per un numero
- Restituisce il valore convertito
- Imposta endptr al punto dove si è fermato
**📌 Cosa ritorna**
- Un double
- Se non riesce a convertire nulla → ritorna 0.0
- Se overflow → può restituire HUGE_VAL

 **📌 Comportamento con esempi concreti**
```c++
src = "42.5" // Numero puro
/*
Risultato:
value = 42.5
*end == '\0'
*/

src = "42abc" // Numero + caratteri extra
/*
Risultato:
value = 42
end punta a "abc"
*/

src = "abc" // Non è numero
/*
Risultato:
value = 0.0
end == src.c_str()
*/

src = "42.0f" //Float con 'f'
/*
Risultato:
value = 42.0
*end == 'f'
*(end + 1) == '\0'
*/
```
---
## std::string::c_str()
**📌 Header necessario**
```c++
#include <string>
```
**📌 Sintassi**
```c++
const char* std::string::c_str() const;
```
**📌 Cosa fa**
* Restituisce un puntatore (const char*) alla versione C-style della stringa.
In altre parole:  
* Converte una std::string in una stringa C terminata da '\0'.
**📌 Perché serve?**
Alcune funzioni della libreria standard C (come std::strtod) non accettano std::string, ma solo const char*.
Esempio:
```c++
char* end;
double value = std::strtod(src.c_str(), &end);
```
Qui:
- src è una std::string
- src.c_str() fornisce il puntatore compatibile con strtod
**📌 Cosa ritorna**
Un:
const char*
Che punta all'inizio della stringa interna.
Esempio:
```c++
std::string s = "42.5";
const char* ptr = s.c_str();
```
In memoria:
```c++
'4' '2' '.' '5' '\0'
```
**📌 Caratteristiche importanti**
1. Non copia la stringa
Non crea una nuova stringa.
Restituisce solo un puntatore interno.
2.  È valida finché la stringa non cambia
Il puntatore è valido finché:
- la std::string non viene modificata
- la std::string non viene distrutta
Esempio pericoloso:
```c++
const char* ptr = s.c_str();
s += "abc";   // ora ptr potrebbe non essere più valido
```
📌 Uso tipico
```c++
char* end;
double value = std::strtod(src.c_str(), &end);
```
**🎯 Riassunto**
c_str():
* Fornisce accesso C-style alla stringa
* Restituisce const char*
* Non modifica la stringa
* È necessario per usare funzioni C come strtod
---

## 🎯 Riassunto concettuale finale

| Funzione   | Serve per                                                    |
| ---------- | ------------------------------------------------------------ |
| `find()`   | Verificare la presenza di caratteri come '.' o 'f'           |
| `npos`     | Indica che un carattere non è stato trovato                  |
| `strtod()` | Convertire stringa in double e sapere dove termina il numero |

---

## Sintassi base dello switch (C++)
```c++
switch (x) {
  case 0:
    // ...
    break;
  case 1:
    // ...
    break;
  default:
    // ...
}
```
**Regole chiave:**
* x deve essere integrale o enum (int/char/enum…).
* Ogni case finisce quasi sempre con break; (se lo ometti fai “fall-through” e continua nel case dopo).
* default è il “altrimenti”.
**Come usarlo:**
Dato che l’input è una std::string, non puoi fare switch (str).
Quindi fai così:
deduci un tipo (con funzioni isCharLiteral, isIntLiteral, ecc.)
converti quel tipo in un enum
switch sull’enum.
Esempio struttura:
```c++
enum LiteralType { T_CHAR, T_INT, T_FLOAT, T_DOUBLE, T_PSEUDO, T_INVALID };

static LiteralType detectType(const std::string& s) {
    if (isPseudoLiteral(s)) return T_PSEUDO;
    if (isCharLiteral(s))   return T_CHAR;
    if (isIntLiteral(s))    return T_INT;
    if (isFloatLiteral(s))  return T_FLOAT;
    if (isDoubleLiteral(s)) return T_DOUBLE;
    return T_INVALID;
}
```
Poi:
```c++
void ScalarConverter::convert(const std::string& s) {
    switch (detectType(s)) {
        case T_CHAR:   handleChar(s);   break;
        case T_INT:    handleInt(s);    break;
        case T_FLOAT:  handleFloat(s);  break;
        case T_DOUBLE: handleDouble(s); break;
        case T_PSEUDO: handlePseudo(s); break;
        default:       handleInvalid(); break;
    }
}
```
---

## std::fixed e std::setprecision()
Questi manipolatori di stream servono per controllare come vengono stampati i numeri floating-point (float e double) con std::cout.
```c++
std::cout << std::fixed << std::setprecision(2) << d;
std::fixed
```
Forza la stampa dei numeri in notazione decimale fissa (non scientifica).  
```c++
std::setprecision(n)
```
Con std::fixed, indica il numero di cifre dopo la virgola.
Esempio
```c++
double d = 3.14159;
std::cout << std::fixed << std::setprecision(2) << d;
```
Output:  
3.14
Quindi:
```c++
std::fixed → usa formato decimale normale
std::setprecision(2) → mostra 2 cifre decimali
```
Nel progetto ScalarConverter viene usato per stampare correttamente float e double, ad esempio:
```c++
42.0f
42.0
```


```c++
```