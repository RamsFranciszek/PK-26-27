#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;

enum class Warunek { FIBONACCI, KWADRAT, SZESCIAN, SILNIA };

void wypelnij (int* tab, int N, int ziarno, int zakres){
    srand(ziarno);
    int i = 0;
    while ( i < N ){
        *(tab + i) = rand() % zakres + 1;
        i++;
    }
}

void wypisz(int* tablica, int N){
    int j = 0;
    cout << "[ ";
    while ( j < N ){
        cout << *(tablica + j); 
        if ( j < N-1 ){
            cout << ", ";
        }
        j++;
    }
    cout << "]" << endl;
}

void wypiszElementy (int* tablica, int N){
    int j = 0;
    while ( j < N ){
        cout << *(tablica + j); 
        if ( j < N-1 ){
            cout << ", ";
        }
        j++;
    }
    cout << endl;
}

int max(int * tab, int n){
    int max = *tab; 
    int i = 1;

    while ( i < n ){
        if ( *(tab + i) > max){
            max = *(tab + i);
        }
        i++;
    }
    return max;
}

int min(int * tab, int n){
    int min = *tab; 
    int i = 1;

    while ( i < n ){
        if ( *(tab + i) < min){
            min = *(tab + i);
        }
        i++;
    }
    return min;
}

// Pomocnicza funkcja sprawdzająca czy liczba jest pierwsza
bool czyPierwsza(int x) {
    if (x < 2) return false;
    int d = 2;
    while (d * d <= x) {
        if (x % d == 0) return false;
        d++;
    }
    return true;
}

// 5. Funkcja zwracająca liczbę liczb pierwszych i zapisująca je do tablicy 'pierwsze'
int liczby_pierwsze(int* tab, int n, int* pierwsze) {
    int count = 0;
    int i = 0;
    while (i < n) {
        int val = *(tab + i);
        if (czyPierwsza(val)) {
            *(pierwsze + count) = val;
            count++;
        }
        i++;
    }
    return count;
}

// 6. Funkcja sumująca elementy w tablicy
int suma(int* tab, int n) {
    int s = 0;
    int i = 0;
    while (i < n) {
        s += *(tab + i);
        i++;
    }
    return s;
}

// Funkcje pomocnicze do sprawdzania warunków liczbowych
bool czyKwadrat(int x) {
    if (x < 0) return false;
    int r = 0;
    while (r * r < x) {
        r++;
    }
    return r * r == x;
}

bool czySzescian(int x) {
    int r = 0;
    while (r * r * r < x) {
        r++;
    }
    return r * r * r == x;
}

bool czySilnia(int x) {
    if (x < 1) return false;
    int f = 1;
    int k = 1;
    while (f < x) {
        k++;
        f *= k;
    }
    return f == x;
}

bool czyFibonacci(int x) {
    if (x < 0) return false;
    int a = 0, b = 1;
    if (x == 0 || x == 1) return true;
    while (b < x) {
        int temp = b;
        b = a + b;
        a = temp;
    }
    return b == x;
}

// 7. Funkcja wypisująca liczby spełniające określony warunek 'w'
void wypisz_warunkowo(int* tab, int n, Warunek w) {
    int i = 0;
    bool pierwszy = true;
    while (i < n) {
        int val = *(tab + i);
        bool spelniony = false;

        if (w == Warunek::FIBONACCI) spelniony = czyFibonacci(val);
        else if (w == Warunek::KWADRAT) spelniony = czyKwadrat(val);
        else if (w == Warunek::SZESCIAN) spelniony = czySzescian(val);
        else if (w == Warunek::SILNIA) spelniony = czySilnia(val);

        if (spelniony) {
            if (!pierwszy) cout << ", ";
            cout << val;
            pierwszy = false;
        }
        i++;
    }
    cout << endl;
}

int main(){

    int N = 0;
    int ziarno = 0;
    int zakres = 0;

    cout << "Ziarno: ";
    cin >> ziarno;
    cout << "N: ";
    cin >> N;
    cout << "Zarkes: ";
    cin >> zakres;

    int* tablica = new int[N];
    int* pierwszeTab = new int[N];

    // Wypełnienie i wypisanie głównej tablicy
    wypelnij(tablica, N, ziarno, zakres);
    wypisz(tablica, N);

    // Wyświetlenie podstawowych statystyk
    cout << "Maksimum: " << max(tablica, N) << endl;
    cout << "Minimum: " << min(tablica, N) << endl;
    cout << "Suma: " << suma(tablica, N) << endl;

    // Liczby pierwsze
    int ilePierwszych = liczby_pierwsze(tablica, N, pierwszeTab);
    cout << "Liczby pierwsze: ";
    wypiszElementy(pierwszeTab, ilePierwszych);

    // Pozostałe warunki warunkowe
    cout << "Kwadraty liczb: ";
    wypisz_warunkowo(tablica, N, Warunek::KWADRAT);

    cout << "Sześciany liczb: ";
    wypisz_warunkowo(tablica, N, Warunek::SZESCIAN);

    cout << "Silnie liczb: ";
    wypisz_warunkowo(tablica, N, Warunek::SILNIA);

    cout << "Liczb z ciągu Fibonacciego: ";
    wypisz_warunkowo(tablica, N, Warunek::FIBONACCI);

    // Zwolnienie pamięci dynamicznej
    delete[] tablica;
    delete[] pierwszeTab;

    return 0;

}