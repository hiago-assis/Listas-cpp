/*
1. Crie uma struct chamada Aluno contendo matrícula, nome e nota. Inicialmente, o programa deverá alocar
espaço para 3 alunos utilizando malloc. Sempre que a capacidade for atingida, o vetor deverá ter sua
capacidade aumentada em mais 3 posições utilizando realloc. A leitura deverá continuar até que o usuário
informe matrícula igual a zero. Ao final, apresente todos os alunos cadastrados, a quantidade utilizada e a
capacidade final do vetor.
*/

#include <iostream>
#include <cstdlib>
using namespace std;

struct Aluno
{
    int matricula;
    char nome[50];
    float nota;
};

int main()
{

    int tamanho = 3;
    int qntdUtilizada = 0;

    Aluno *p = (Aluno *)malloc(tamanho * sizeof(Aluno));

    for (int i = 0; i < tamanho; i++)
    {

        cout << "Digite a matricula do aluno " << i << ": ";
        cin >> (p + i)->matricula;

        if ((p + i)->matricula == 0)
        {
            break;
        }

        if (i == tamanho - 1)
        {
            tamanho = tamanho + 3;
            p = (Aluno *)realloc(p, tamanho * sizeof(Aluno));
        }

        cin.ignore();
        cout << "Digite o nome do aluno " << i << ": ";
        cin.getline((p + i)->nome, 50);

        cout << endl;

        cout << "Digite a nota do aluno " << i << ": ";
        cin >> (p + i)->nota;

        qntdUtilizada++;
    }

    cout << endl
         << "Alunos cadastrados:" << endl;
    for (int i = 0; i < qntdUtilizada; i++)
    {
        cout << "Matricula: " << (p + i)->matricula << endl;
        cout << "Nome: " << (p + i)->nome << endl;
        cout << "Nota: " << (p + i)->nota << endl
             << endl;
    }

    cout << "Quantidade utilizada: " << qntdUtilizada << endl;
    cout << "Capacidade final: " << tamanho << endl;

    free(p);

    return 0;
}