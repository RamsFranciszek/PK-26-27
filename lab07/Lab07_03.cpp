#include <iostream>
#include <iomanip>

using namespace std;

// na podstawie pliku tablice statyczne i dynamiczne stwórz dwie tablice dynamiczne A i B, odpowiednio o wymiarach M x N i N x M
// rozpisz sobie ręcznie tablicę A na kartce, wypełnioną kolejnymi wartościami; następnie samodzielnie transponuj ją na kartce
// do danych wartości dopisz sobie ołówkiem indeksy (współrzędne)... w jakich wsp. jest np.: wartość 3 w tablicy A, a w jakich jest w tablicy B?
// zrób to dla kilku wartości. Powinieneś zauważyć pewną zależność...
// jeśli zauważyłeś - gratulacje, masz rozwiązane zadanie.

// jesli chcesz mozesz dopisac funckje, ktora bedzie uzupelniac macierz A i funkcje ktora bedzie wyswietlac przekazana w parametrze macierz 
void wypelnij(int** tablica, int wiersze, int kolumny){
    for(int i = 0; i < wiersze; i++){
        for(int j = 0; j < kolumny; j++){
            cin >> tablica[i][j];
        }
    }
}
    



// napisz funkcję, do transpozycji macierzy. Funkcja ma przyjmować 4 argumenty, dwie macierze dynamicznie utworzone w main i rozmiar M i N.
int** transpozycja(int** A, int** B, int wiersze, int kolumny){
    for(int i = 0; i < wiersze; i++){
        for(int j = 0; j < kolumny; j++){
            B[j][i] = A[i][j];
        }
    }
    return B;
}


// do drukowania wartosci na "polu o szerokości 6" służy funkcja setw(szerokosc) -> czyli setw(6)
void wypisz(int** tablica, int wiersze, int kolumny) {

    for (int i = 0; i < wiersze; i++) {

        for (int j = 0; j < kolumny; j++) {
            cout << setw(6) << tablica[i][j];
        }
        cout << endl;
    }
}

int main()
{
    // wczytanie wymiarów M N
    int n, m; 

    cout << "N: ";
    cin >> n;
    cout << "M: ";
    cin >> m;

    // alokacja pamięci dla tablicy N x M
    // A: m x n
    int** A = new int* [n];
    for (int i = 0; i < n; i++) {
        A[i] = new int[m];
    }
    
    int** B = new int* [m];
    for (int i = 0; i < m; i++) {
        B[i] = new int[n];
    }
    // wywołaj odpowiednie funkcje
    cout << "Elementy macierzy A: \n" << endl;
    wypelnij(A,n,m);

    // transpozycja 
    transpozycja(A, B, n, m);

    cout << "\n A: \n";
    wypisz(A,n,m);

    cout << "B: \n";
    wypisz(B,m,n);

    // pamiętaj o zwolnieniu pamięci (patrz plik macierze dynamiczne i statyczne.cpp - delete[])
    for( int i = 0; i < n; i++){
        delete[] A[i];
    }
    delete[] A;

    for( int i = 0; i < m; i++){
        delete[] B[i];
    }
    delete[] B;


    return 0;
}
