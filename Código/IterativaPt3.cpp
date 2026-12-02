#include <iostream>
using namespace std;

int EncontrarMaximo(int datos[], int n, int i, int mayor)
{

    if (i == n)
    {
        return mayor;
    }

    if (datos[i] > mayor)
    {
        mayor = datos[i];
    }

    return EncontrarMaximo(datos, n, i + 1, mayor);
}

int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};

    int n = sizeof(datos) / sizeof(datos[0]);

    int resultado = EncontrarMaximo(datos, n, 1, datos[0]);

    cout << "El numero mayor es: " << resultado << endl;

    return 0;
}
