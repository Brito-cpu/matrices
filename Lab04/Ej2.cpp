// hello world
#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

#define MAXF 4
#define MAXC 4
int main()
{
    int suma = 0;
    int mayo = 0;
    int orde = 0;
    int mayor_prom[MAXC];
    srand(time(NULL));
    int arr[MAXF][MAXC];
    for (int i = 0; i < MAXF; i++)
    {
        for (int j = 0; j < MAXC; j++)
        {
            arr[i][j] = 1 + (rand() % 100);
        }
    }

    // a) Visualizar la diagonal principal.

    cout << "Visualizacion de la diagonal principal: " << endl;

    for (int i = 0; i < MAXC; i++)
    {
        cout << arr[i][i] << "\t";
    }

    cout << endl;

    // b) Calcular el promedio de la primera fila.

    for (int i = 0; i < MAXC; i++)
    {
        suma += arr[0][i];
    }

    double prom = suma / MAXC;

    cout << "\n"
         << "El promedio de la primera fila es: " << prom << endl;

    // c) Contar y mostrar los elementos de la primera fila que superan al promedio.
    for (int i = 0; i < MAXC; i++)
    {
        if (arr[0][i] > prom)
        {
            mayor_prom[mayo] = arr[0][i];
            mayo++;
        }
    }

    cout << "\n"
         << "Hay " << mayo << " elementos de la primera fila que superan al promedio. Y son: " << endl;

    for (int i = 0; i < mayo; i++)
    {
        cout << mayor_prom[i] << "|\t";
    }

    cout << endl;

    cout << "\nMatriz de numeros aleatorios cargados: " << endl;
    for (int i = 0; i < MAXF; i++)
    {
        for (int j = 0; j < MAXC; j++)
        {
            cout << arr[i][j] << "\t" << "|";
        }
        cout << endl;
    }

    // d) Ordenar la ultima columna de mayor a menor.

    cout << "\nEl orden de la ultima columna de mayor a menor: " << endl;

    for (int i = 0; i < MAXF - 1; i++)
    {
        for (int j = i + 1; j < MAXF; j++)
        {
             if (arr[i][MAXF-1] < arr[j][MAXF-1])
             {
                orde = arr[j][MAXF-1];
                 arr[j][MAXF-1] = arr[i][MAXF-1];
                 arr[i][MAXF-1] = orde;
             }
        }

    }

    for (int i = 0; i < MAXF; i++)
    {
        cout << arr[i][MAXF-1] << endl;
    }
}