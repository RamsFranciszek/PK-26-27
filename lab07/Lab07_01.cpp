#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

const double EPS = 0.001;           // Epsilon to dokładność z jaką chcemy znaleźć miejsce zerowe
const int MAX_N = 100;              // Max stopień wielomianu


// dodatkowe: wartość bezwzględna z double fabs(), potęga pow()


// tablica wsp[] służy do przechowywania współczynników wielomianu
// tu mamy policzyć wartość wielomianu
double wartoscWielomianu(double x, double wsp[], int n) {         

    double wartoscWielomianu = 0;

    
    
    for(int i=0; i <=n; i++){
        wartoscWielomianu += wsp[i]*pow(x,i);
    }
    return wartoscWielomianu;
}


// ta funkcja sprawdza, czy mamy w ogóle miejsce zerowe (najprościej: policz wartość wielomianu dla a i dla b
// jeśli mamy zmianę znaku to z mnożenia wyjdzie wartość ujemna lub 0
bool ma_miejsce_zerowe(double a, double b, double wsp[], int n) {       
    double wartosc_a = wartoscWielomianu(a,wsp,n);
    double wartosc_b = wartoscWielomianu(b,wsp,n);
    double znak = wartosc_a * wartosc_b;

    if (znak < 0 || znak == 0){
        return true;
    }
    else{
        return false;
    }
}


// Rekurencyjna bisekcja: zwraca miejsce zerowe jako double
double bisekcja(double a, double b, double wsp[], int n) {
    // liczymy połowę przedziału ze wzoru polowa = (a+b) / 2
    double srodek = (a + b)/2;
    // liczymy wartosc wielomianu dla 'polowa' - > wartoscWielomianu (...), wynik wywołania funkcji przypisujemy do zmiennej... np fpolowa
    double fsrodek = wartoscWielomianu(srodek,wsp,n);
    // sprawdzamy warunek stopu rekurencji - moze wlasnie znalezlismy miejse zerowe?
    // warunkiem stopu jest znalezienie miejsca zerowego, czyli wartość f(polowa) < EPS lub (b - a) < EPS (przedział już tak mały, że traktujemy jako miejsce zerowe
    if (fabs(fsrodek) < EPS || (b - a) < EPS){
        return srodek;
    }
    //liczymy wartosci wielomianu dla a fa = wartoscWielomianu(a, ....)
    double wartosc_a = wartoscWielomianu(a,wsp,n);

    // szukamy przedzialu gdzie funkcja zmienai znak, czyli sprawdzamy czy f(a) * fpolowa <=0 jeśli tak, to jest nasz nowy przedzial dla rekurencji
    if( wartosc_a * fsrodek <=0){
        return bisekcja(a,srodek,wsp,n);
    }
    // jesli nie, naszym przedzialem dla rekurencji jest bisekcja(polowa, b, wsp, n)
    else{
        return bisekcja(srodek,b,wsp,n);
    }
}




int main(){
    
    double wsp[MAX_N];

    // wczytaj dane, tak jak jest opisane na upelu
    //a, b, n
    double a, b;
    int n = 0;
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "n = ";
    cin >> n;




    // wsp x do wsp[MAX_N]

    for(int i=0; i<=n; i++){
        cout << "x"<< i << " = ";
        cin >> wsp[i];
    }
    // sprawdz czy w ogole występuje miejsce zerowe
    if ( ma_miejsce_zerowe(a,b,wsp,n) == false){
        cout << "Brak miejsca zerowego" << endl;
    }
    //jelsi tak :  wywolaj bisekcje i przypisz wart zwracaną do zmiennej -> to bedzie Twoje miejsce zerowe
    else{
        cout << "Miesjce zerowe: " << fixed << setprecision(3) << bisekcja(a,b,wsp,n) << endl;
    }
    return 0;
}