#include <iostream>
#include <cmath>
#include <iomanip> // dla setw()
using namespace std;

int** AlokujTablice (int n, int m){
    int** tab = new int*[n];
    for ( int i = 0; i < n; i++){
            tab[i] = new int [m];
        }
    return tab;
}

void spirala (int** tab, int N, int M){
    int top = 0;
    int bottom = N - 1;
    int left = 0;
    int right = M - 1;

    int wartosc = 1;
    int MAX_wartosc = N*M;

    while (wartosc <= MAX_wartosc){
        // 1. idziemy od lewej do prawej w wierszu 'top'
        for ( int j = left; j <= right && wartosc <= MAX_wartosc; j++){
            tab[top][j] = wartosc++;
        }
        top++; // w praktyce ucina to górny wiersz prostokąta

        // 2. idziemy z góry do dołu w kolumnie najbardziej na prawo 'right'
        for ( int i = top; i <= bottom && wartosc <= MAX_wartosc; i++){
            tab[i][right] = wartosc++;
        }
        right--; // zmniejsza się prostokąt więc zmniejszamy jego bok o 1

        // 3. idziemy z dołu od prawej do lewej 
        for ( int j = right; j >= left && wartosc <= MAX_wartosc; j--){
            tab[bottom][j] = wartosc++;
        }
        bottom--;

        // 4. idziemy w najbardziej na lewo kolumnie z dołu na górę
        for (int i = bottom; i >= top && wartosc <= MAX_wartosc; i--){
            tab[i][left] = wartosc++;
        }
        left++;
    }
}

// funcja wyświetlania 

void wyswietl (int** tab, int N, int M){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            cout << setw(6) << tab[i][j];
        }
        cout << endl;
    }

}

void zwolnijPamiec (int** tab, int N){
    for ( int i = 0; i < N; i++){
        delete[] tab[i];
    }
    delete[] tab;
}




int main()
{
    int N = 0;
    int M = 0;

    cout << "N: ";
    cin >> N;
    cout << "M: ";
    cin >> M;


    int** tablica = AlokujTablice(N,M);

    spirala(tablica,N,M);
    wyswietl(tablica,N,M);
    zwolnijPamiec(tablica,N);


    return 0;
}

