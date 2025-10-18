#pragma once

#include <iostream>
#include <stdlib.h>

class Joc
{
    private:

        int alegere_pc;

    public:

    void genereaza_alegere()
    {

        alegere_pc = 1 + rand() % 3;

    }
    
    int get_alegere()
    {
        
        return alegere_pc;

    }

};

/* 
1. piatra 
2. hartie
3. foarfeca

1 > 3
2 > 1
3 > 2
*/