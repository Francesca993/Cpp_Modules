# 🔹 Cos’è std::map
std::map è un contenitore associativo ordinato.
In pratica:
memorizza coppie chiave → valore
* le chiavi sono uniche
* le chiavi sono sempre ordinate automaticamente
Esempio mentale
```c++
"2011-01-03" → 0.3
"2011-01-09" → 2.1
"2011-01-10" → 1.5
```
* la chiave = data
* il valore = exchange rate

### 🔹 Come si dichiara
```c++
#include <map>

std::map<std::string, double> db;
```
Qui:
std::string = chiave (data)
double = valore (rate)

### 🔹 Proprietà importanti

1. **Ordinamento automatico**
Il map è sempre ordinato per chiave.
👉 Questo è CRUCIALE per ex00.
```
db["2011-01-10"] = 1.5;
db["2011-01-03"] = 0.3;
db["2011-01-09"] = 2.1;
```
Anche se inserisci così, dentro sarà:
```
2011-01-03
2011-01-09
2011-01-10
```

2. Chiavi uniche
Se inserisci due volte la stessa chiave:
```
db["2011-01-03"] = 0.3;
db["2011-01-03"] = 0.5;
```
👉 il valore viene sovrascritto

3. Accesso semplice
```
double rate = db["2011-01-03"];
```
⚠️ ATTENZIONE:
se la chiave NON esiste → viene creata con valore di default (0)
👉 per evitare questo, usa .find()
---

### 🔹 Funzioni fondamentali
🔸 **insert**
```c++
db.insert(std::make_pair("2011-01-03", 0.3));
```
oppure (più semplice):
```c++
db["2011-01-03"] = 0.3;
```
🔸 **find**
```c++
std::map<std::string, double>::iterator it = db.find("2011-01-03");

if (it != db.end())
    std::cout << it->second << std::endl;
```
👉 serve per controllare se una chiave esiste

🔸 **iterazione**
```c++
for (std::map<std::string, double>::iterator it = db.begin(); it != db.end(); ++it)
{
    std::cout << it->first << " => " << it->second << std::endl;
}
it->first = chiave
it->second = valore
```

**🔸 lower_bound()**
Questa è la chiave dell’esercizio.
```c++
std::map<std::string, double>::iterator it = db.lower_bound("2011-01-05");
```
👉 Restituisce:
**il primo elemento con chiave >= quella cercata**

