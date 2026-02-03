#include <iostream>
using namespace std;

struct Nodo
{
    int nFil, nCol;
    struct nodo *sigCol, *sigFil;
    int tipo; // 1:caracter, 2:entero, 3:real.
    union tipoDato
    {
        char car;
        int entero;
        float real;
    } dato;
};

class HojaElect
{
private:
    nodo *pHoja;
public:
    //constructor, constructor no se le pone void,
    //
    HojaElect(int, int);//recibir 2 enteros
};

HojaElect::HojaElect(int, int){

    nodo *s;
    int i;

    for(i + 1; i <= nCol; i++){
        s->sigCol = new nodo;
        s = s->sigCol;
        s->nFil = i;
        s->nCol = 0;
        s->sigCol = s;
        s->sigFil = pHoja;
    }
}

int main(void)
{

    return 0;
};