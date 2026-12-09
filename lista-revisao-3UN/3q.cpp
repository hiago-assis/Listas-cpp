/*

3. Crie uma struct chamada Funcionario contendo matrícula, nome e salário. Leia N funcionários utilizando
alocação dinâmica. Em seguida, crie dois novos vetores dinâmicos: um contendo funcionários com salário
inferior à média salarial e outro contendo funcionários com salário maior ou igual à média. Cada vetor deverá
possuir exatamente a quantidade necessária de posições.


*/

#include <iostream>
#include <cstdlib>
using namespace std;

struct Funcionario
{
    int matricula;
    char nome[50];
    float salario;
};

int main()
{
    int N;
    float soma = 0;
    float media;
    int tamanhoVetorInferior = 0;
    int tamanhoVetorMaior = 0;

    cout << "Digite a quantidade de funcionarios: ";
    cin >> N;

    Funcionario *p = (Funcionario *)malloc(N * sizeof(Funcionario));
    Funcionario *vSalarioMenor = NULL;
    Funcionario *vSalarioMaior = NULL;

    for (int i = 0; i < N; i++)
    {
        cout << "Digite a matricula do funcionario " << i + 1 << ": ";
        cin >> (p + i)->matricula;

        cin.ignore();
        cout << "Digite o nome do funcionario " << i + 1 << ": ";
        cin.getline((p + i)->nome, 50);

        cout << "Digite o salario do funcionario " << i + 1 << ": ";
        cin >> (p + i)->salario;

        soma += (p + i)->salario;
    }

    media = soma / N;

    for (int i = 0; i < N; i++)
    {
        if ((p + i)->salario < media)
        {
            tamanhoVetorInferior++;

            vSalarioMenor = (Funcionario *)realloc(vSalarioMenor, tamanhoVetorInferior * sizeof(Funcionario));

            *(vSalarioMenor + tamanhoVetorInferior - 1) = *(p + i);
        }
        else
        {
            tamanhoVetorMaior++;

            vSalarioMaior = (Funcionario *)realloc(vSalarioMaior, tamanhoVetorMaior * sizeof(Funcionario));

            *(vSalarioMaior + tamanhoVetorMaior - 1) = *(p + i);
        }
    }

    cout << endl << "Media salarial: " << media << endl;

    cout << endl << "Funcionarios com salario inferior a media:" << endl;
    for (int i = 0; i < tamanhoVetorInferior; i++)
    {
        cout << "Matricula: " << (vSalarioMenor + i)->matricula << endl;
        cout << "Nome: " << (vSalarioMenor + i)->nome << endl;
        cout << "Salario: " << (vSalarioMenor + i)->salario << endl << endl;
    }

    cout << "Funcionarios com salario maior ou igual a media:" << endl;
    for (int i = 0; i < tamanhoVetorMaior; i++)
    {
        cout << "Matricula: " << (vSalarioMaior + i)->matricula << endl;
        cout << "Nome: " << (vSalarioMaior + i)->nome << endl;
        cout << "Salario: " << (vSalarioMaior + i)->salario << endl << endl;
    }

    free(p);
    free(vSalarioMenor);
    free(vSalarioMaior);

    return 0;
}