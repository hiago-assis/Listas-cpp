#include <iostream>
#include <cstdlib>
using namespace std;

struct Registro
{
    int codigo;
    float valor;
};

int main()
{
    int N, M;

    cout << "Digite a quantidade de registros do primeiro vetor (N): ";
    cin >> N;

    cout << "Digite a quantidade de registros do segundo vetor (M): ";
    cin >> M;

    Registro *v1 = (Registro *)malloc(N * sizeof(Registro));
    Registro *v2 = (Registro *)malloc(M * sizeof(Registro));
    Registro *v3 = (Registro *)malloc((N + M) * sizeof(Registro));

    cout << endl << "Primeiro vetor (codigos em ordem crescente):" << endl;
    for (int i = 0; i < N; i++)
    {
        cout << "Digite o codigo do registro " << i + 1 << ": ";
        cin >> (v1 + i)->codigo;

        cout << "Digite o valor do registro " << i + 1 << ": ";
        cin >> (v1 + i)->valor;
    }

    cout << endl << "Segundo vetor (codigos em ordem crescente):" << endl;
    for (int i = 0; i < M; i++)
    {
        cout << "Digite o codigo do registro " << i + 1 << ": ";
        cin >> (v2 + i)->codigo;

        cout << "Digite o valor do registro " << i + 1 << ": ";
        cin >> (v2 + i)->valor;
    }

    int i = 0;
    int j = 0;

    for (int k = 0; k < N + M; k++)
    {
        if (i == N)
        {
            *(v3 + k) = *(v2 + j);
            j++;
        }
        else if (j == M)
        {
            *(v3 + k) = *(v1 + i);
            i++;
        }
        else if ((v1 + i)->codigo <= (v2 + j)->codigo)
        {
            *(v3 + k) = *(v1 + i);
            i++;
        }
        else
        {
            *(v3 + k) = *(v2 + j);
            j++;
        }
    }

    cout << endl << "Vetor intercalado:" << endl;
    for (int k = 0; k < N + M; k++)
    {
        cout << "Codigo: " << (v3 + k)->codigo << endl;
        cout << "Valor: " << (v3 + k)->valor << endl << endl;
    }

    free(v1);
    free(v2);
    free(v3);

    return 0;
}