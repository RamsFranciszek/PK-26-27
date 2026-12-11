#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

struct Punkt {
    char punkt;
    int x, y, z;


};

// Punkt* tab = new Punkt[n] - przykład tabelki dynamicznej dla struktury

void wczytaj( Punkt &p){     // & - adres
    cin >> p.punkt >> p.x >> p.y >> p.z;
    cout << endl;
}

void wypisz (const Punkt &p){
    cout << p.punkt << " = [" << p.x << ", " << p.y << ", " << p.z << " ]" << endl;
}

float odleglosc(const Punkt * p1, const Punkt * p2){
    
    float x = p1->x - p2->x;
    float y = p1->y - p2->y;
    float z = p1->z - p2->z;

    float wynik = sqrt( x*x + y*y + z*z);
    
    return wynik;
}

int main(){
    
    int N;

    cout << "N: ";
    cin >> N;

    Punkt* tab = new Punkt[N];

    for (int i = 0; i < N; i++){
        wczytaj(tab[i]);
    }
    
    cout << "Punkty: " << endl;

    for (int i = 0; i < N; i++){
        wypisz(tab[i]);
    }

    cout << "Odległości: " << endl;

    for (int i = 0; i < N; i++){
        for ( int j = i + 1; j < N; j++){
            cout << fixed << setprecision(3);
            cout << tab[i].punkt << " - " << tab[j].punkt << ": " << odleglosc(&tab[i],&tab[j]) << endl;
        }
    }

    delete[] tab;
}