# Systemy Wbudowane - Projekt Przykładowy

Program `sw` uruchamia "komendy" studentów. Każdy student dodaje własną komendę w osobnym pliku, pracując na własnym branchu.

## Przygotowanie środowiska (Docker + Ubuntu)

> **Uwaga:** kontener uruchamiamy z opcją `--rm`, więc po wpisaniu `exit` znika wszystko: zainstalowane pakiety, klucz i sklonowane repozytorium.
> **Przed wyjściem z kontenera zawsze wypchnij zmiany (`git push`)**, inaczej stracisz swoją pracę.
> Po ponownym uruchomieniu kontenera kroki 1–4 trzeba powtórzyć.

### 1. Uruchom kontener i zainstaluj narzędzia

```bash
docker run -it --rm ubuntu bash
```

W kontenerze:

```bash
apt update                                                          # aktualizacja listy pakietów
apt install git openssh-client g++ make cmake nano                  # narzędzia (zamiast nano możesz wybrać vim)
```

### 2. Dodaj klucz SSH

Klucz prywatny do repozytorium znajdziesz na eKursach (nie ma go w tym repozytorium).

```bash
mkdir -p ~/.ssh                                                     # katalog na klucze
nano ~/.ssh/id_ed25519                                              # wklej cały klucz, razem z liniami BEGIN i END
chmod 600 ~/.ssh/id_ed25519                                         # klucz może czytać tylko właściciel
ssh -T git@github.com                                               # test połączenia (przy pierwszym razie wpisz yes)
```

W `nano`: wklejanie to `Ctrl+Shift+V` (lub prawy przycisk myszy), zapis `Ctrl+O` + `Enter`, wyjście `Ctrl+X`. Linie klucza nie mogą zaczynać się od spacji.

Oczekiwany wynik testu:

```
Hi ...! You've successfully authenticated, but GitHub does not provide shell access.
```

### 3. Skonfiguruj dane użytkownika

Wstaw swoje dane, będą widoczne przy każdym Twoim commicie:

```bash
git config --global user.name "Imie Nazwisko"                       # ustawienie nazwy użytkownika
git config --global user.email "imie.nazwisko@student.put.poznan.pl" # ustawienie adresu email
```

### 4. Sklonuj repozytorium

```bash
git clone git@github.com:Daniel880/systemy-wbudowane-1.git          # klon repo projektu przez SSH
cd systemy-wbudowane-1                                              # wejście do projektu
```

---

## Struktura Projektu

```
.
├── CMakeLists.txt          # Plik konfiguracyjny CMake
├── include/
│   └── command.h           # Bazowa klasa Command i system rejestracji
├── src/
│   ├── main.cpp            # Główny program - tutaj rejestrujesz komendy
│   └── command.cpp         # Implementacja rejestru komend
├── commands/
│   ├── JanKowalski_command.cpp   # Komenda dla studenta Jan Kowalski
│   ├── AnnaNowak_command.cpp     # Komenda dla studenta Anna Nowak
│   └── ...                       # Dodaj więcej plików *_command.cpp
├── .gitignore
└── README.md
```

## Przebieg pracy

1. Zbuduj i uruchom program (sekcja **Kompilacja i Uruchomienie**).
2. Utwórz własny branch i wypchnij go na serwer (sekcja **Praca z Git**).
3. Dodaj własną komendę (sekcja **Jak Dodać Nową Komendę?**).
4. Zbuduj, przetestuj, zrób commit i push.
5. Przed wyjściem z kontenera upewnij się, że wszystko jest wypchnięte.

Pracujesz **tylko na swoim branchu**. Nie commituj i nie pushuj na `main`.

## Praca z Git - Tworzenie własnego brancha

### Krok 1: Utwórz własny branch

Przed rozpoczęciem pracy **ZAWSZE** twórz własny branch z nazwą dodawanej komendy (na początku niech to będzie Twoje imię i nazwisko):

```bash
git checkout -b ImieNazwisko
```

Przykład:

```bash
git checkout -b JanKowalski
```

Nazwa bez polskich znaków i spacji (np. `LukaszZolc`, nie `ŁukaszŻółć`). Tej samej nazwy użyj dla pliku, klasy i komendy.

Jeśli Twój branch już istnieje na serwerze (np. po ponownym uruchomieniu kontenera i świeżym `git clone`), nie twórz go od nowa, tylko się na niego przełącz:

```bash
git checkout ImieNazwisko
```

### Krok 2: Wypchnij branch na serwer

```bash
git push -u origin ImieNazwisko
```

### Krok 3: Praca nad projektem

Podczas pracy nad projektem możesz commitować zmiany wielokrotnie:

```bash
git add <nazwa-pliku>                                               # dodanie konkretnego pliku
git commit -m "Opis zmian"                                          # commit z opisem zmian
git push                                                            # wysłanie zmian do repozytorium
```

Lub dodaj wszystkie zmienione pliki naraz:

```bash
git add .                                                           # dodanie wszystkich zmienionych plików
git commit -m "Opis zmian"                                          # commit z opisem zmian
git push                                                            # wysłanie zmian do repozytorium
```

Przykład:

```bash
git add commands/JanKowalski_command.cpp                            # dodanie edytowanego pliku
git commit -m "Dodano rysunek domu w komendzie JanKowalski"         # commit z opisem zmian
git push                                                            # wysłanie zmian do repozytorium
```

### Przed wyjściem z kontenera

Sprawdź, czy wszystko jest zacommitowane i wypchnięte:

```bash
git status                                                          # nie powinno być niezacommitowanych zmian
git push                                                            # wysłanie commitów na serwer
```

### Przydatne komendy Git

Wyświetl graficzną historię commitów:

```bash
git log --all --decorate --oneline --graph                          # wizualizacja historii wszystkich branchy
```

## Kompilacja i Uruchomienie

### Wymagania

- CMake (wersja 3.10 lub wyższa)
- Kompilator C++ ze wsparciem C++17 (g++, clang++, etc.)

W kontenerze wszystko jest już zainstalowane w kroku 1 (`g++`, `make`, `cmake`).

### Instrukcje Kompilacji

1. Utwórz katalog build (w katalogu `systemy-wbudowane-1`):

```bash
mkdir build
cd build
```

2. Wygeneruj pliki build za pomocą CMake:

```bash
cmake ..
```

3. Skompiluj projekt:

```bash
make
```

Katalog `build/` jest w `.gitignore`, więc nie trafi do repozytorium.

### Użycie

Po zbudowaniu, uruchom program z nazwą komendy:

```bash
./sw JanKowalski
```

lub

```bash
./sw AnnaNowak
```

Program automatycznie wyświetla wszystkie dostępne komendy gdy uruchomisz go bez parametrów:

```bash
./sw
```

### Przykładowe Wyjście

```bash
$ ./sw JanKowalski
=== Jan Kowalski Command ===
Rysunek Jana Kowalskiego:
       *
      ***
     *****
    *******
   *********
  ***********
 *************
    |     |
    |  _  |
    | |_| |
    |_____|

=============================

$ ./sw AnnaNowak
=== Anna Nowak Command ===
Executing function for Anna Nowak
Student ID: 67890
============================
```

## Jak Dodać Nową Komendę?

### Krok 1: Utwórz nowy plik w folderze commands/

Skopiuj szablon i dostosuj go:

```bash
cd commands
cp JanKowalski_command.cpp PiotrWisniewski_command.cpp
cd ..
```

### Krok 2: Edytuj nowy plik

```cpp
#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for PiotrWisniewski
class PiotrWisniewskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Piotr Wisniewski Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuję operację dla Piotr Wisniewski" << std::endl;
    std::cout << "Student ID: 11111" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Piotr Wisniewski";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createPiotrWisniewskiCommand() {
  static PiotrWisniewskiCommand command;
  return &command;
}
```

### Krok 3: Dodaj plik do CMakeLists.txt

Otwórz `CMakeLists.txt` i dodaj nowy plik do listy `COMMAND_SOURCES`:

```cmake
set(COMMAND_SOURCES
    commands/JanKowalski_command.cpp
    commands/AnnaNowak_command.cpp
    commands/PiotrWisniewski_command.cpp  # Dodaj tę linię
    # Add more command files here for new students
)
```

### Krok 4: Zarejestruj komendę w main.cpp

Otwórz `src/main.cpp` i dodaj:

```cpp
// Na górze pliku, dodaj deklarację:
Command *createPiotrWisniewskiCommand();

// W funkcji main(), dodaj rejestrację:
registry.registerCommand("PiotrWisniewski", createPiotrWisniewskiCommand());
```

### Krok 5: Przebuduj projekt

W katalogu `build`:

```bash
cmake ..
make
```

### Krok 6: Testuj nową komendę

```bash
./sw PiotrWisniewski
```
