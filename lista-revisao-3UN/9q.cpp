#include <iostream>
#include <cstdlib>
using namespace std;

struct Turma
{
    int codigo;
    int quantidade;
    float *notas;
};

int main()
{
    int n;
    float soma;
    float media;
    float maiorMedia;
    int indiceMaior;

    cout << "Digite a quantidade de turmas: ";
    cin >> n;

    Turma *p = (Turma *)malloc(n * sizeof(Turma));
    // DECLARAÇÃO USANDO NEW -> Turma *p = new Turma[n];

    for (int i = 0; i < n; i++)
    {
        cout << endl << "Digite o codigo da turma " << i + 1 << ": ";
        cin >> (p + i)->codigo;

        cout << "Digite a quantidade de alunos da turma " << i + 1 << ": ";
        cin >> (p + i)->quantidade;

        (p + i)->notas = (float *)malloc((p + i)->quantidade * sizeof(float));

        for (int y = 0; y < (p + i)->quantidade; y++)
        {
            cout << "Digite a nota " << y + 1 << " da turma " << i + 1 << ": ";
            cin >> *((p + i)->notas + y);
        }
    }

    for (int i = 0; i < n; i++)
    {
        soma = 0;

        for (int y = 0; y < (p + i)->quantidade; y++)
        {
            soma += *((p + i)->notas + y);
        }

        media = soma / (p + i)->quantidade;

        cout << "Media da turma " << (p + i)->codigo << ": " << media << endl;

        if (i == 0 || media > maiorMedia)
        {
            maiorMedia = media;
            indiceMaior = i;
        }
    }

    cout << endl << "Turma com a maior media: " << (p + indiceMaior)->codigo << endl;
    cout << "Media: " << maiorMedia << endl;

    for (int i = 0; i < n; i++)
    {
        free((p + i)->notas);
    }

    free(p);

    return 0;
}