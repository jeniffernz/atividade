/*
1. o que é um vetor em c++? Explique com suas palavras.
R - É uma estrutura de dados que guarda várias elementos do mesmo tipo todos juntos, usando um nome só.
*/
/*
2. diferença entre declarar um vetor com tamanho fixo e inicializá-lo com valores específicos?
R - (int v[10];) cria um vetor com 10 posições, mas não coloca nenhum valor dentro.
R - (int v[6] = {1,2,3,4,5,6};) cria e já coloca os valores dentro.
*/
/*
3. Explique o que significa índice qual o intervalo  válido para um vetor int not[10]
R - O índice é a posição dentro do vetor, em c++ o índice sempre começa no 0.
R - O intervalo válido para int not[10], são de 0 até 9.
*/

#include <iostream>

using namespace std;

/*
4. Crie um que programa: um vetor unidimensional de 5 números interiros, ao ususário para digitar os valores.
int main() 
{
    int valores[5];

    cout << "digite 5 valores:\n";
    for(int i = 0; i < 5; i++)
    {
        cin >> valores[i];
    }

    cout << "Os valores digitados são: ";
    for (int i = 0; i < 5; i++)
    {
        cout << valores[i] << ' ';
    }

    return 0;
}
*/

/*
5. Use o vetor do exercício anterior, calcule exiba: a soma total dos números, média aritmética dos valores.
int main()
{
    int valores[5];
    float soma = 0;
    float media = 0;

    for (int i = 0; i < 5; i++)
    {
        cout << "Digite o " << i + 1 << "º valor" << endl;
        cin >> valores[i];
    }
     
    cout << "Os valores digitados são: ";
    for(int i = 0; i < 5; i++)
    {
        cout << valores[i] << ' ';
    }

    for (int i = 0; i < 5; i++)
    {
        soma += valores[i];
    }

    media = soma/5;

    cout << "A soma é: " << soma << " e a média é: " << media << endl; 
}
*/

/*
6. Leia 8 números, insira-o em um vetor e determine: o maior valor e em qual posição ele está, e mesmo com o menor valor.
int main()
{
    int num[8];

    for (int i = 0; i < 8; i++)
    {
        cout << "Digite o " << i + 1 << "º numero" << endl;
        cin >> num[i];
    }

    int maior_num = num[0];
    int menor_num = num[0];

    int posicao_maior = 0;
    int posicao_menor = 0;

    for (int i = 1; i < 8; i++)
    {
        if (num[i] > maior_num)
        {
            maior_num = num[i];
            posicao_maior = i;
        }
        else if (num[i] < menor_num)
        {
            menor_num = num[i];
            posicao_menor = i;  
        }
        
    }

    cout << "Maior número: " << maior_num << " na posição " << posicao_maior << endl;

    cout << "Menor número: " << menor_num << " na posição " << posicao_menor << endl;
}
*/
