#include <iostream>
using namespace std;

int main() 
{
 
    // questao 09
    
    int vetor[5];

    for (int i = 0; i < 5; i++) {
        cin >> vetor[i];
    }

    int*p = vetor;

    cout << "Primeiro: " << *p << endl;

    p = p+2;

    cout << "Terceiro: " << *p << endl;
    


    
    
    return 0;


}