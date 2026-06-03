// hello world
#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

#define MAXF 4
#define MAXC 4

int main()
{
    int temu = 0;
    srand(time(NULL));
    int sum = 0;
    int act[MAXF];
    int arr[MAXF][MAXC];
    for (int i = 0; i < MAXF; i++)
    {
        for (int j = 0; j < MAXC; j++)
        {
            arr[i][j] = 1 + (rand() % 100);
        }
    }

    cout << "Visualizador de la fila 2" << endl;

    for (int i = 0; i < MAXC; i++)
    {
        cout << arr[1][i] << "\t" << "|";
    }

    cout << endl;

    cout << "Visualizador de la columna 3" << endl;

    for (int i = 0; i < MAXF; i++)
    {
        cout << arr[i][2] << "\t" << "|";
        cout << endl;
    }

    cout << endl;

    for (int i = 0; i < MAXF; i++)
    {
        sum = sum + arr[i][0];
    }

    cout << "\nLa suma de toda la columna 1 es: " << sum;
    cout << endl;

    for (int i = 0; i < MAXF; i++)
    {
        for (int j = 0; j < MAXF; j++)
        {
            if (arr[0][j] < act[i])
            {
                act[i] = arr[0][j];
            }
        }
    }

    cout << "\nMatriz de numeros aleatorios cargados: " << endl;
    for (int i = 0; i < MAXF; i++)
    {
        for (int j = 0; j < MAXC; j++)
        {
            cout << arr[i][j] << "\t" << "|";
        }
        cout << endl;
    }

    cout << "\nEl orden de la primera columna de menor a mayor es: " << endl;

    for (int i = 0; i < MAXF - 1; i++)
    {
        for (int j = i + 1; j < MAXF; j++)
        {
            if (arr[i][0] > arr[j][0])
            {
                temu = arr[j][0];
                arr[j][0] = arr[i][0];
                arr[i][0] = temu;
            }
        }
    }

    for (int i = 0; i < MAXF; i++)
    {
        cout << arr[i][0] << endl;
    }
}