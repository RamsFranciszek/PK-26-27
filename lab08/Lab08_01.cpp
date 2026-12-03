#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;

void wypelnij (int* tab, int N, int ziarno){
    srand(ziarno);
    int i = 0;
    while ( i < N ){
        *(tab + i) = rand() % 100;
        i++;
    }
}

void wypiszTablice (int* tablica, int N){
    int j = 0;
    while ( j < N ){
        cout << setw(6) << *(tablica + j);
        j++;
    }
    cout << endl;
}

void wypiszPary (int* tablica, int N){
    int w = 0;
    while ( w < N - 1){
        cout << setw(6) << *(tablica + w) << setw(6) << *(tablica + w + 1) << "\n";
        w++;
    }
}



int main(){

    int N = 0;
    int ziarno = 0;

    cout << "Ziarno: ";
    cin >> ziarno;
    cout << "N: ";
    cin >> N;


    int* tablica = new int[N];

    wypelnij(tablica, N, ziarno);
    wypiszTablice(tablica, N);

    cout << "Pary: " << endl;

    wypiszPary(tablica, N);



    delete [] tablica;
}