/* 2. Crie uma struct chamada Produto contendo código, nome, preço e quantidade. Leia N produtos em um
vetor alocado com malloc. Remova logicamente todos os produtos cuja quantidade seja zero e, após o
deslocamento dos registros válidos, utilize realloc para reduzir fisicamente o vetor ao novo tamanho. */

#include <iostream>
#include <cstdlib>
using namespace std;

struct Produto
{
    int codigo;
    char nome[50];
    float preco;
    int quantidade;
};

int main()
{
    int n;

    cout << "Digite a quantidade de produtos: ";
    cin >> n;

    Produto *p = (Produto *)malloc(n * sizeof(Produto));

    for (int i = 0; i < n; i++)
    {
        cout << "Digite o codigo do produto " << i + 1 << ": ";
        cin >> (p + i)->codigo;

        cin.ignore();
        cout << "Digite o nome do produto " << i + 1 << ": ";
        cin.getline((p + i)->nome, 50);

        cout << "Digite o preco do produto " << i + 1 << ": ";
        cin >> (p + i)->preco;

        cout << "Digite a quantidade do produto " << i + 1 << ": ";
        cin >> (p + i)->quantidade;
    }

    for (int i = 0; i < n; i++)
    {
        if ((p + i)->quantidade == 0)
        {
            for (int y = i; y < n - 1; y++)
            {
                *(p + y) = *(p + y + 1);
            }
            n--; 
            i--; // Depois de remover o elemento da posição i, o próximo elemento passa a ocupar essa mesma posição. Mas o for faz i++ e pula esse elemento sem conferir.
        }
    }

    if (n == 0)
    {
        cout << "Todos os produtos foram removidos." << endl;
        free(p);
        return 0;
    }

    p = (Produto *)realloc(p, n * sizeof(Produto));

    cout << endl << "Produtos restantes: " << n << endl << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "Codigo: " << (p + i)->codigo << endl;
        cout << "Nome: " << (p + i)->nome << endl;
        cout << "Preco: " << (p + i)->preco << endl;
        cout << "Quantidade: " << (p + i)->quantidade << endl << endl;
    }

    free(p);

    return 0;
}