#include <iostream>
using namespace std;

#include "game.h"
#include <ctime>

int main()
{
    int x = time(0);
    srand(x);
    int alegere_player = 0;
    cout << "Pentru a juca trebuie sa alegi" << endl 
         << "1. Piatra " << ' ' << "2. Foarfeca "
         << ' ' << "3. Hartie " << endl;
    while(alegere_player < 1 || alegere_player > 3)
    {    
        cout << "Poti alege doar una dintre cele trei variante" << endl;
        cin >> alegere_player;
    }

    Joc Alegere_pc;

    Alegere_pc.genereaza_alegere();

    int a = Alegere_pc.get_alegere();

    if(a == alegere_player)
        cout << "Egalitate, incearca din nou!" << endl;
    
    else if(a == 1 && alegere_player == 3)
         cout << "Felicitari! Ai castigat! " << endl;

    else if(a == 3 && alegere_player == 1)
        cout << "Ai pierdut! Mai incearca odata!" << endl;

    else if(a == 2 && alegere_player == 1)
        cout << "Ai pierdut! Mai incearca odata!" << endl;
        
    else if(a == 1 && alegere_player == 2)
        cout << "Felicitari! Ai castigat! " << endl;
    
    else if(a == 2 && alegere_player == 3)
        cout << "Felicitari! Ai castigat! " << endl;

    else if(a == 3 && alegere_player == 2)
        cout << "Ai pierdut! Mai incearca odata!" << endl;

    
    return 0;
}

/* 
1. piatra 
2. hartie
3. foarfeca

1 > 3
2 > 1
3 > 2
*/