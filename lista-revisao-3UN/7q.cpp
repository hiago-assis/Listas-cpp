/*
7. Crie uma struct chamada Celula contendo um valor inteiro e um campo lógico indicando se a posição está
ativa. Aloque dinamicamente uma matriz de L x C estruturas em um único bloco de memória. Leia os valores e
determine qual linha possui a maior soma considerando apenas as células ativas.
*/

#include <iostream>
#include <cstdlib>
using namespace std;

struct Celula
{
    int valor;
    bool campoLogico;
};

int main()
{
    int L;
    int C;
    int soma;
    int somaMaior;
    int linha;

    cout << "Digite a quantidade de linhas (L): ";
    cin >> L;

    cout << "Digite a quantidade de colunas (C): ";
    cin >> C;

    Celula *p = (Celula *)malloc(L * C * sizeof(Celula));
    // DECLARAÇÃO USANDO NEW -> Celula *p = new Celula[L * C];

    for (int i = 0; i < L; i++)
    {
        for (int j = 0; j < C; j++)
        {
            cout << "Digite o valor da celula [" << i + 1 << "][" << j + 1 << "]: ";
            cin >> (p + i * C + j)->valor;

            cout << "A celula [" << i + 1 << "][" << j + 1 << "] esta ativa? (1 = sim, 0 = nao): ";
            cin >> (p + i * C + j)->campoLogico;
        }
    }

    for (int i = 0; i < L; i++)
    {
        soma = 0;
        for (int j = 0; j < C; j++)
        {
            if ((p + i * C + j)->campoLogico)
            {
                soma += (p + i * C + j)->valor;
            }
        }

        if (i == 0 || soma > somaMaior)
        {
            somaMaior = soma;
            linha = i;
        }
    }

    cout << endl << "Linha com a maior soma (apenas celulas ativas): " << linha + 1 << endl;
    cout << "Soma dessa linha: " << somaMaior << endl;

    free(p);

    return 0;
}