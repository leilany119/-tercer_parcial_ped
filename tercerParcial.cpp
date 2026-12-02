#include  <iostream>

int EncontrarMaximo(int datos[], int n)
{
    // Caso base: un solo elemento, ese es el máximo
    if (n == 1)
        return datos[0];

    // Única llamada recursiva: máximo de los primeros n-1 elementos
    int mayor = EncontrarMaximo(datos, n - 1);

    // Compara el elemento actual con el máximo de los anteriores
    if (datos[n - 1] > mayor)
        return datos[n - 1];
    else
        return mayor;
}

int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};
    int n = sizeof(datos) / sizeof(datos[0]);

    std::cout << "El maximo es: " << EncontrarMaximo(datos, n) << std::endl;
    return 0;
}