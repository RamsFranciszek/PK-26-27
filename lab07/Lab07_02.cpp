#include <iostream>
#include <string>
#include <cctype>

using namespace std;

// Napisz FUNKCJE, które odpowiednio zamieniają tekst
// Masz przykład w funkjci main, przenieś go do odpowiedniej własnej funkcji, dopisz resztę kodu
void NaMale (char tekst[]){


    for (int i = 0; tekst[i] != '\0'; ) {
        unsigned char c = (unsigned char)tekst[i];

        if (c < 128) {
            // ASCII
            tekst[i] = tolower(tekst[i]);
            i++;
        }
        else {
            if ((unsigned char)tekst[i] == 0xC4) {
                if((unsigned char)tekst[i+1] == 0x84){
                    tekst [i+1] = 0x85;
                }
                else if((unsigned char)tekst[i+1] == 0x86){
                    tekst [i+1] = 0x87;
                }
                else if((unsigned char)tekst[i+1] == 0x98){
                    tekst [i+1] = 0x99;
                }
            }
            
            else if ((unsigned char)tekst[i] == 0xC5) {
                if((unsigned char)tekst[i+1] == 0x81){
                    tekst [i+1] = 0x82;
                }
                else if((unsigned char)tekst[i+1] == 0x83){
                    tekst [i+1] = 0x84;
                }
                else if((unsigned char)tekst[i+1] == 0x9A){
                    tekst [i+1] = 0x9B;
                }
                else if((unsigned char)tekst[i+1] == 0xB9){
                    tekst [i+1] = 0xBA;
                }
                else if((unsigned char)tekst[i+1] == 0xBB){
                    tekst [i+1] = 0xBC;
                }
            }
            else if ((unsigned char)tekst[i] == 0xC3 && (unsigned char)tekst[i+1] == 0x93){
                tekst[i+1] = 0xB3;
            };
            i++;
        }
    }
    cout << tekst << endl;
}
void NaDuze (char tekst[]){

    for (int i = 0; tekst[i] != '\0'; ) {
            unsigned char c = (unsigned char)tekst[i];

            if (c < 128) {
                // ASCII
                tekst[i] = toupper(tekst[i]);
                i++;
            }
            else {
                if ((unsigned char)tekst[i] == 0xC4) {
                    if((unsigned char)tekst[i+1] == 0x85){
                        tekst [i+1] = 0x84;
                    }
                    else if((unsigned char)tekst[i+1] == 0x87){
                        tekst [i+1] = 0x86;
                    }
                    else if((unsigned char)tekst[i+1] == 0x99){
                        tekst [i+1] = 0x98;
                    }
                }
                
                else if ((unsigned char)tekst[i] == 0xC5) {
                    if((unsigned char)tekst[i+1] == 0x82){
                        tekst [i+1] = 0x81;
                    }
                    else if((unsigned char)tekst[i+1] == 0x84){
                        tekst [i+1] = 0x83;
                    }
                    else if((unsigned char)tekst[i+1] == 0x9B){
                        tekst [i+1] = 0x9A;
                    }
                    else if((unsigned char)tekst[i+1] == 0xBA){
                        tekst [i+1] = 0xB9;
                    }
                    else if((unsigned char)tekst[i+1] == 0xBC){
                        tekst [i+1] = 0xBB;
                    }
                }
                else if ((unsigned char)tekst[i] == 0xC3 && (unsigned char)tekst[i+1] == 0xB3){
                    tekst[i+1] = 0x93;
                };
                i++;
            }
        }
        cout << tekst << endl;
}

void NaTytulowe (char tekst[]){
    bool NoweSlowo = true;
    
    for (int i = 0; tekst[i] != '\0'; i++ ) {
        unsigned char c = (unsigned char)tekst[i];

        if (c < 128) {
            if(isspace(tekst[i])){
                NoweSlowo = true;
            }
            else if(NoweSlowo){
                tekst[i] = toupper(tekst[i]);
                NoweSlowo = false;
            }
            else{
                tekst[i] = tolower(tekst[i]);
            }
            
        }
        else {  
            if(NoweSlowo){
                if ((unsigned char)tekst[i] == 0xC4) {
                    if((unsigned char)tekst[i+1] == 0x85){
                        tekst [i+1] = 0x84;
                    }
                    else if((unsigned char)tekst[i+1] == 0x87){
                        tekst [i+1] = 0x86;
                    }
                    else if((unsigned char)tekst[i+1] == 0x99){
                        tekst [i+1] = 0x98;
                    }
                }
                
                else if ((unsigned char)tekst[i] == 0xC5) {
                    if((unsigned char)tekst[i+1] == 0x82){
                        tekst [i+1] = 0x81;
                    }
                    else if((unsigned char)tekst[i+1] == 0x84){
                        tekst [i+1] = 0x83;
                    }
                    else if((unsigned char)tekst[i+1] == 0x9B){
                        tekst [i+1] = 0x9A;
                    }
                    else if((unsigned char)tekst[i+1] == 0xBA){
                        tekst [i+1] = 0xB9;
                    }
                    else if((unsigned char)tekst[i+1] == 0xBC){
                        tekst [i+1] = 0xBB;
                    }
                }
                else if ((unsigned char)tekst[i] == 0xC3 && (unsigned char)tekst[i+1] == 0xB3){
                    tekst[i+1] = 0x93;
                }
                NoweSlowo = false;
            }
            else{
                if ((unsigned char)tekst[i] == 0xC4) {
                    if((unsigned char)tekst[i+1] == 0x84){
                        tekst [i+1] = 0x85;
                    }
                    else if((unsigned char)tekst[i+1] == 0x86){
                        tekst [i+1] = 0x87;
                    }
                    else if((unsigned char)tekst[i+1] == 0x98){
                        tekst [i+1] = 0x99;
                    }
                }
                
                else if ((unsigned char)tekst[i] == 0xC5) {
                    if((unsigned char)tekst[i+1] == 0x81){
                        tekst [i+1] = 0x82;
                    }
                    else if((unsigned char)tekst[i+1] == 0x83){
                        tekst [i+1] = 0x84;
                    }
                    else if((unsigned char)tekst[i+1] == 0x9A){
                        tekst [i+1] = 0x9B;
                    }
                    else if((unsigned char)tekst[i+1] == 0xB9){
                        tekst [i+1] = 0xBA;
                    }
                    else if((unsigned char)tekst[i+1] == 0xBB){
                        tekst [i+1] = 0xBC;
                    }
                }
                else if ((unsigned char)tekst[i] == 0xC3 && (unsigned char)tekst[i+1] == 0x93){
                    tekst[i+1] = 0xB3;
                }
            }
            i++;
        }
    }
    cout << tekst << endl;
}

int main(){

    const int MAX_SIZE = 1000;
    char tekst[MAX_SIZE];
    int wybor = 0;

    cout << "Tekst: ";
    cin.getline(tekst, MAX_SIZE);
    
    cout << "Konwersja: \n [1] małe \n [2] DUŻE \n [3] Tytułowe" << endl;

    cout << "Wybór: ";
    cin >> wybor;

    if ( wybor == 1){
        NaMale(tekst);
    }
    else if ( wybor == 2){
        NaDuze(tekst);
    }
    else if ( wybor == 3 ){
        NaTytulowe(tekst);
    }
    else{
        cout << "Wybrana opcja nie istnieje" << endl;
    }
    return 0;
}
