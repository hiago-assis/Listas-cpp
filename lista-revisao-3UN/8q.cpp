/*
8. Crie uma struct chamada Medicao contendo instante e valor. Leia dinamicamente N medições e determine
o tamanho da maior sequência consecutiva em que os valores estejam estritamente crescendo. Apresente
também os registros pertencentes à sequência encontrada.
*/

#include <iostream>
#include <cstdlib>
using namespace std;

struct Medicao
{
    int instante;
    float valor;
};

int main()
{
    int N;
    int tamMaiorSeqAtual = 1;
    int indiceInicioSeq = 0;
    int indiceMelhorSeq = 0;
    int tamMaiorSeq = 1;
    cout << "Digite a quantidade de medicoes (N): ";
    cin >> N;

    Medicao *p = (Medicao *)malloc(N * sizeof(Medicao));
    // DECLARAÇÃO USANDO NEW -> Medicao *p = new Medicao[N];

    for (int i = 0; i < N; i++)
    {
        cout << "Digite o instante da medicao " << i + 1 << ": ";
        cin >> (p + i)->instante;

        cout << "Digite o valor da medicao " << i + 1 << ": ";
        cin >> (p + i)->valor;
    }

    for (int i = 0; i < N - 1; i++)
    {
        if ((p + i + 1)->valor > (p + i)->valor)
        {
            if (tamMaiorSeqAtual == 1)
            {
                indiceInicioSeq = i;
            }
            tamMaiorSeqAtual++;
        }
        else
        {
            tamMaiorSeqAtual = 1;
        }

        if (tamMaiorSeqAtual > tamMaiorSeq)
        {
            tamMaiorSeq = tamMaiorSeqAtual;
            indiceMelhorSeq = indiceInicioSeq;
        }
    }


    cout << endl << "Tamanho da maior sequencia crescente: " << tamMaiorSeq << endl;
    cout << "Registros da sequencia:" << endl;

    for (int i = indiceMelhorSeq; i < indiceMelhorSeq + tamMaiorSeq; i++)
    {
        cout << "Instante: " << (p + i)->instante << " | Valor: " << (p + i)->valor << endl;
    }

    free(p);
    // SE USAR NEW -> delete[] p;

    return 0;
}