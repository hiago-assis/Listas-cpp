#include <iostream>
#include <cstdlib>
using namespace std;

struct Livro
{
    char titulo[50];
    int paginas;
};

void processar(Livro *p, int N);
void versaoMalloc(int N);
void versaoNew(int N);

int main()
{
    int N;

    cout << "Digite a quantidade de livros: ";
    cin >> N;

    cout << endl << "===== Versao com malloc/free =====" << endl;
    versaoMalloc(N);

    cout << endl << "===== Versao com new[]/delete[] =====" << endl;
    versaoNew(N);

    return 0;
}

void versaoMalloc(int N)
{
    Livro *p = (Livro *)malloc(N * sizeof(Livro));

    for (int i = 0; i < N; i++)
    {
        cin.ignore();
        cout << "Digite o titulo do livro " << i + 1 << ": ";
        cin.getline((p + i)->titulo, 50);

        cout << "Digite o numero de paginas do livro " << i + 1 << ": ";
        cin >> (p + i)->paginas;
    }

    processar(p, N);

    free(p);
}

void versaoNew(int N)
{
    Livro *p = new Livro[N];

    for (int i = 0; i < N; i++)
    {
        cin.ignore();
        cout << "Digite o titulo do livro " << i + 1 << ": ";
        cin.getline((p + i)->titulo, 50);

        cout << "Digite o numero de paginas do livro " << i + 1 << ": ";
        cin >> (p + i)->paginas;
    }

    processar(p, N);

    delete[] p;
}

void processar(Livro *p, int N)
{
    float soma = 0;
    float media;

    for (int i = 0; i < N; i++)
    {
        soma += (p + i)->paginas;
    }

    media = soma / N;

    cout << endl << "Media de paginas: " << media << endl;
    cout << "Livros com paginas acima da media:" << endl;

    for (int i = 0; i < N; i++)
    {
        if ((p + i)->paginas > media)
        {
            cout << "Titulo: " << (p + i)->titulo << endl;
            cout << "Paginas: " << (p + i)->paginas << endl << endl;
        }
    }
}