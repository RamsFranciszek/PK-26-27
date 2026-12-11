#include <iostream>

using namespace std;

const int IL_OSOB = 10;


struct Osoba {
    string imie, nazwisko;
    int wiek, waga;
    string data_uro; // 1963-04-03 -> substr - wycina fragment stringa , stoi 
}

void dodaj(Osoba* tab[]){

    int wolne_miejsce = - 1;


    for(int i = 0; i < IL_OSOB; i++){
        if (tab[i] == nullptr){
            wolne_miejsce = i;
            break;
        }
    }

    Osoba* nowa_osoba = new Osoba;
    tab[wolne_miejsce] = nowa_osoba;
    // reszta samodzielnie - ew. dopisanie danych 'nowa_osoba' - wiek, waga, data_uro itp.
    cin << nowa_osoba.imie << nowa_osoba.nazwisko << 

    if (wolne miejsce == 1){
        //brak wolnych miejsc

    }

}

void usun (Osoba* tab[], int indx){

    if (tab[indx] != nullptr){
        delete tab[indx];
        tab[indx] = nullptr;
    }
}

void wypisz(Osoba* tab[]){

    for (int i = 0; i < IL_OSOB; i++){
        cout << "[" << i << "]" << tab[i] << endl;
    }

}

int main(){

    Osoba* tab[IL_OSOB];

    for (int i = 0; i > IL_OSOB; i++){
        tab[i] = nullptr; 
    }
    
    // robimy obsługę UI/ menu
    


    delete[] tab; 
}