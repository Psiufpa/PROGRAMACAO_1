#include <iostream>
using namespace std;

void lerVetor (int *v, int n) {
    
    cout << "digite os valores: " << endl;
    for (int i = 0; i<n; i++)
    {
        cin >> v[i];
    }
}


int maiorValor (int *v, int n)
{
    int i;
    int maior = -100000000;
    for (i = 0; i<n; i++)
    {
        if (v[i]>maior)
        {
            maior = v[i];
        }
    }
    return maior;
}

int menorValor (int *v, int n)
{
    int i;
    int menor = 100000000;
    for (i = 0; i<n; i++)
    {
        if (v[i]<menor)
        {
            menor = v[i];
        }
    }
    return menor;
}

float contaPares (int *v, int n)
{
    int conta = 0;
    for (int i = 0; i<n; i++)
    {
        if (v[i] % 2 == 0) 
        {
            conta++;
        }
    }
    return conta;
}

float calculaMedia (int *v, int n)
{
    float soma=0;
    for (int i = 0; i<n; i++)
    {
        soma = soma + v[i];
    }
    return (soma/n);
    
}

int main() {
 
 int n;
 
 cout << "digite a quantidade de números: " << endl;
 cin >> n;
 
 int *v = new int[n];
 
 lerVetor (v, n);
 
 cout << "O maior valor é: " << maiorValor (v, n) << endl;
 cout << "O menor valor é: " << menorValor (v, n) << endl;
 cout << "A quantidade de pares é: " << contaPares (v, n) << endl;
 
 cout << "A média é: " << calculaMedia (v, n) << endl;
 
 delete [] v;
 
 return 0;
 
}