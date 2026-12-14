# Systemy Wbudowane – Laboratorium 5

## Procesy, priorytety i sygnały

Podczas laboratorium będziesz rozwijać własną komendę utworzoną na poprzednich zajęciach.

## 1. Przygotowanie środowiska (Docker + Ubuntu)

Otwórz terminal w systemie Windows i wykonaj:

```bash
docker run -it --rm --name sw5 ubuntu bash
```

Polecenie tworzy i uruchamia nowy kontener Ubuntu.

- `-it` – umożliwia interaktywną pracę w terminalu.
- `--rm` – usuwa kontener po zakończeniu jego działania.
- `--name sw5` – nadaje kontenerowi nazwę `sw5`.
- `ubuntu` – obraz systemu.
- `bash` – uruchamiana powłoka.

W kontenerze zainstaluj narzędzia:

```bash
apt update
apt install git openssh-client g++ make cmake nano htop procps util-linux time
```

**Uwaga:** po zakończeniu działania kontenera zostaną usunięte zainstalowane pakiety, klucz SSH oraz lokalne repozytorium. Przed zakończeniem laboratorium koniecznie wykonaj `git push`.

## 2. Dodaj klucz SSH

Klucz prywatny do repozytorium znajdziesz na eKursach.

```bash
mkdir -p ~/.ssh
nano ~/.ssh/id_ed25519
chmod 600 ~/.ssh/id_ed25519
ssh -T git@github.com
```

Wklej cały klucz, razem z liniami BEGIN i END. Linie klucza nie mogą zaczynać się od spacji.

W `nano`:

- Ctrl+Shift+V – wklejenie tekstu.
- Ctrl+O i Enter – zapis pliku.
- Ctrl+X – wyjście.

Oczekiwany wynik testu:

```text
Hi ...! You've successfully authenticated, but GitHub does not provide shell access.
```

## 3. Skonfiguruj Git

Wstaw swoje dane:

```bash
git config --global user.name "Imie Nazwisko"
git config --global user.email "imie.nazwisko@student.put.poznan.pl"
```

## 4. Sklonuj repozytorium

```bash
git clone git@github.com:Daniel880/systemy-wbudowane-1.git
cd systemy-wbudowane-1
git checkout ImieNazwisko
git pull
```

Zamiast `ImieNazwisko` wpisz nazwę swojego brancha utworzonego podczas poprzednich zajęć.

Sprawdź aktualny branch:

```bash
git branch
```

Nie twórz nowego brancha ani nowej komendy. Kontynuuj pracę rozpoczętą na poprzednich zajęciach.

Pracuj wyłącznie na swoim branchu.

## 5. Otwórz drugi terminal

Podczas laboratorium będziesz korzystać z kilku terminali jednocześnie.

Otwórz nową kartę terminala w systemie Windows i wykonaj:

```bash
docker exec -it sw5 bash
```

Polecenia `docker run` i `docker exec` mają różne zastosowania:

- `docker run` – tworzy i uruchamia nowy kontener.
- `docker exec` – uruchamia dodatkowy program wewnątrz istniejącego kontenera.

W tym przypadku `docker exec` uruchamia dodatkową powłokę Bash w kontenerze o nazwie `sw5`.

Oba terminale mają dostęp do tych samych plików i procesów.

W drugim terminalu przejdź do katalogu projektu:

```bash
cd /systemy-wbudowane-1
```

Jeżeli będziesz potrzebować trzeciego terminala, otwórz go w identyczny sposób.

Nie zamykaj pierwszego terminala przed zakończeniem laboratorium.

---

## Zadanie 1. Program obciążający procesor

### Konfiguracja kompilatora

Otwórz plik `CMakeLists.txt`.

Na końcu pliku, za instrukcją `add_executable()`, dodaj:

```cmake
target_compile_options(sw PRIVATE -O2)
```

Opcja `-O2` włącza optymalizację kodu przez kompilator.

### Modyfikacja komendy

Otwórz plik swojej komendy, np.:

```bash
nano commands/JanKowalski_command.cpp
```

Na początku pliku dodaj:

```cpp
#include <chrono>
#include <unistd.h>
```

Wewnątrz istniejącego bloku `namespace`, przed definicją klasy, dodaj funkcję:

```cpp
bool isPrime(int n) {
    if (n < 2)
        return false;

    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0)
            return false;
    }

    return true;
}
```

Funkcja sprawdza, czy podana liczba jest liczbą pierwszą.

Zastąp dotychczasową metodę `execute()` poniższym kodem:

```cpp
void execute() override {
    std::cout << "PID: " << getpid() << std::endl;

    while (true) {
        auto start = std::chrono::steady_clock::now();

        int count = 0;

        for (int n = 2; n <= 5000000; ++n) {
            if (isPrime(n))
                ++count;
        }

        auto end = std::chrono::steady_clock::now();

        double seconds =
            std::chrono::duration<double>(end - start).count();

        std::cout << "Count: " << count
                  << " | Time: " << seconds
                  << " s" << std::endl;
    }
}
```

Program wyszukuje liczby pierwsze w zakresie od 2 do 5 000 000 i powtarza obliczenia w nieskończonej pętli.

- `getpid()` – zwraca identyfikator procesu (PID).
- `steady_clock::now()` – odczytuje aktualną wartość zegara monotonicznego.
- `end - start` – oblicza czas, który upłynął pomiędzy dwoma pomiarami.
- `duration<double>` – reprezentuje czas w sekundach.

Nie usuwaj pozostałych metod klasy ani funkcji tworzącej instancję komendy.

### Kompilacja i uruchomienie

```bash
mkdir -p build
cd build
cmake ..
make
```

Uruchom swoją komendę:

```bash
./sw ImieNazwisko
```

Przykładowy format wyniku:

```text
PID: 1234
Count: 348513 | Time: ... s
Count: 348513 | Time: ... s
```

Zatrzymaj program za pomocą Ctrl+C.

---

## Zadanie 2. Obserwacja procesów

W pierwszym terminalu ponownie uruchom swoją komendę.

W drugim terminalu wykonaj:

```bash
ps aux
```

Aby wyświetlić wyłącznie procesy o nazwie `sw`, wykonaj:

```bash
ps -C sw -o pid,comm,args,psr,pcpu,ni,pri
```

| Kolumna | Znaczenie |
|---|---|
| PID | Identyfikator procesu |
| COMM | Nazwa programu |
| ARGS | Polecenie wraz z argumentami |
| PSR | Numer ostatnio używanego logicznego CPU |
| %CPU | Wykorzystanie CPU |
| NI | Wartość nice |
| PRI | Priorytet procesu |

Nazwa procesu to `sw`, natomiast nazwa Twojej komendy jest argumentem programu.

Uruchom również:

```bash
htop
```

Odszukaj swój proces. Zaobserwuj wykorzystanie CPU, pamięci oraz wartość nice.

Zakończ działanie `htop` za pomocą klawisza F10 lub `q`.

---

## Zadanie 3. Przypisanie procesów do CPU

Sprawdź informacje o procesorze:

```bash
lscpu
lscpu -e
```

Sprawdź dostępne logiczne CPU:

```bash
taskset -pc $$
```

`$$` oznacza PID aktualnej powłoki.

Poniższe przykłady zakładają dostępność CPU 0 i CPU 1. Jeżeli w Twoim środowisku dostępne są inne numery CPU, odpowiednio zmodyfikuj polecenia.

Przed uruchomieniem programu upewnij się, że znajdujesz się w katalogu `build`.

### Eksperyment A – jeden proces

W pierwszym terminalu uruchom:

```bash
taskset -c 0 ./sw ImieNazwisko
```

Opcja `-c 0` ogranicza wykonywanie procesu do logicznego CPU 0.

Zapisz czasy trzech pełnych cykli obliczeniowych.

Zatrzymaj program.

### Eksperyment B – dwa procesy na różnych CPU

W pierwszym terminalu:

```bash
taskset -c 0 ./sw ImieNazwisko
```

W drugim terminalu:

```bash
taskset -c 1 ./sw ImieNazwisko
```

Zapisz czasy trzech pełnych cykli każdego procesu podczas jednoczesnego działania obu programów.

Zatrzymaj oba programy.

### Eksperyment C – dwa procesy na tym samym CPU

W obu terminalach uruchom:

```bash
taskset -c 0 ./sw ImieNazwisko
```

Zapisz czasy trzech pełnych cykli każdego procesu.

### Zapis wyników

W głównym katalogu repozytorium utwórz plik:

```text
cpu_affinity.txt
```

Umieść w nim czasy trzech pełnych cykli obliczeniowych każdego procesu dla każdego z trzech scenariuszy:

- Jeden proces.
- Dwa procesy na różnych logicznych CPU.
- Dwa procesy na tym samym logicznym CPU.

Zapisz również numery używanych CPU. Wszystkie czasy podaj w sekundach.

---

## Zadanie 4. Priorytety procesów

Uruchom dwa procesy przypisane do tego samego logicznego CPU.

W obu terminalach:

```bash
taskset -c 0 ./sw ImieNazwisko
```

Otwórz trzeci terminal Windows i połącz się z istniejącym kontenerem:

```bash
docker exec -it sw5 bash
```

Odszukaj identyfikatory obu procesów:

```bash
ps -C sw -o pid,args,ni,pri,psr
```

Do zmiany wartości nice działającego procesu służy polecenie `renice`.

Przykład:

```bash
renice -n 5 -p 1234
```

- `-n 5` – ustawia wartość nice na 5.
- `-p 1234` – wskazuje proces o PID 1234.

Zamiast `1234` wpisz rzeczywisty PID jednego z procesów.

Wartość nice może wynosić od -20 do 19. Im większa wartość nice, tym mniejszy względny udział procesu w czasie CPU przy konkurencji z innymi standardowymi procesami.

**Ze względu na ograniczone uprawnienia kontenera Docker podczas laboratorium można jedynie zwiększać wartość nice działającego procesu. Nie można jej zmniejszać, nawet jako użytkownik root.**

Aby powrócić do wartości nice równej 0, należy zakończyć proces i uruchomić go ponownie z terminala o wartości nice równej 0.

Pozostaw wartość nice pierwszego procesu równą 0.

Zwiększaj kolejno wartość nice drugiego procesu:

```bash
renice -n 5 -p 1234
renice -n 10 -p 1234
renice -n 15 -p 1234
renice -n 19 -p 1234
```

Nie wykonuj wszystkich poleceń jednocześnie. Po każdej zmianie wartości nice przeprowadź pomiary czasów obliczeń obu procesów.

Odrzuć cykl, podczas którego zmieniono wartość nice.

### Zapis wyników

W głównym katalogu repozytorium utwórz plik:

```text
cpu_priority.txt
```

Zapisz wyniki pomiarów w następującym formacie:

```text
Nice A | Nice B | Czas A [s] | Czas B [s]
0      | 0      |            |
0      | 5      |            |
0      | 10     |            |
0      | 15     |            |
0      | 19     |            |
```

Dla każdej konfiguracji zapisz czas pełnego cyklu obliczeniowego obu procesów.

Zatrzymaj oba programy.

---

## Zadanie 5. Obsługa sygnału SIGINT

Zmodyfikuj swoją komendę tak, aby po naciśnięciu Ctrl+C program nie kończył działania natychmiast, lecz dokończył aktualny cykl obliczeniowy.

Na początku pliku swojej komendy dodaj:

```cpp
#include <signal.h>
```

Wewnątrz bloku `namespace`, przed definicją klasy, dodaj:

```cpp
volatile sig_atomic_t running = 1;

void signalHandler(int) {
    running = 0;
}
```

Na początku metody `execute()` dodaj:

```cpp
running = 1;

struct sigaction action{};

action.sa_handler = signalHandler;
sigemptyset(&action.sa_mask);
action.sa_flags = 0;

sigaction(SIGINT, &action, nullptr);
```

Zamień:

```cpp
while (true)
```

na:

```cpp
while (running)
```

Bezpośrednio za pętlą `while`, przed końcem metody `execute()`, dodaj:

```cpp
std::cout << "Program zakonczony poprawnie."
          << std::endl;
```

Funkcja `sigaction()` rejestruje funkcję obsługi sygnału SIGINT.

Po naciśnięciu Ctrl+C wykonywana jest funkcja `signalHandler()`, która zmienia wartość zmiennej `running` na zero.

Program dokańcza aktualny cykl obliczeniowy, wychodzi z pętli i wyświetla komunikat końcowy.

Skompiluj i uruchom program:

```bash
make
./sw ImieNazwisko
```

Podczas wykonywania obliczeń naciśnij Ctrl+C.

Sprawdź, czy program:

- Dokończył aktualny cykl obliczeniowy.
- Wyświetlił wynik i czas obliczeń.
- Wyświetlił komunikat o poprawnym zakończeniu.
- Zakończył działanie.

---

## Zakończenie laboratorium

Po wykonaniu wszystkich zadań na Twoim branchu powinny znajdować się:

- Zmodyfikowany plik Twojej komendy.
- Zmodyfikowany `CMakeLists.txt`.
- Plik `cpu_affinity.txt`.
- Plik `cpu_priority.txt`.

Przejdź do głównego katalogu repozytorium:

```bash
cd /systemy-wbudowane-1
```

Sprawdź zmiany i wyślij je do repozytorium:

```bash
git status
git add .
git commit -m "LAB5 - procesy, priorytety i sygnaly"
git push
git status
```

Sprawdź na GitHubie, czy wszystkie zmiany znajdują się na Twoim branchu.

**Dopiero po upewnieniu się, że wszystkie zmiany zostały wysłane na serwer, możesz zamknąć kontener.**
