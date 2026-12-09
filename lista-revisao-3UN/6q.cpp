/*
6. Crie uma struct chamada Sensor contendo código e leitura. Aloque inicialmente um vetor de N sensores
com new[]. Depois, leia um novo tamanho M, maior que N. Crie um novo vetor com tamanho M, copie os
registros existentes, libere o vetor antigo e continue a leitura das novas posições.

*/
#include <iostream>
#include <cstdlib>
using namespace std;

struct Sensor
{
    int codigo;
    float leitura;
};

int main()
{

    int n;
    int m;

    cin >> n;

    Sensor *vN = new Sensor[n];

    for (int i = 0; i < n; i++)
    {

        cout << "Digite o codigo do sensor " << i + 1 << ": ";
        cin >> (vN + i)->codigo;

        cout << "Digite a leitura do sensor " << i + 1 << ": ";
        cin >> (vN + i)->leitura;
    }

    cout << endl
         << "Digite o novo tamanho (M, maior que N): ";
    cin >> m;

    while (m < n)
    {
        cout << endl
             << "Digite novamente o novo tamanho (M, maior que N): ";
        cin >> m;
    }

    Sensor *vM = new Sensor[m];

    for (int i = 0; i < m; i++)
    {

        if (i == n)
        {
            delete[] vN; // a cópia acabou, libera o antigo
        }

        if (i < n)
        {
            *(vM + i) = *(vN + i);
        }
        else
        {
            cout << "Digite o codigo do sensor " << i + 1 << ": ";
            cin >> (vM + i)->codigo;

            cout << "Digite a leitura do sensor " << i + 1 << ": ";
            cin >> (vM + i)->leitura;
        }
    }
    for (int i = 0; i < m; i++)
    {

        cout << "Codigo " << i + 1 << ": " << (vM + i)->codigo << endl;

        cout << "Valor leitura " << i + 1 << ": " << (vM + i)->leitura << endl;
    }

    
    delete[] vM;
}
