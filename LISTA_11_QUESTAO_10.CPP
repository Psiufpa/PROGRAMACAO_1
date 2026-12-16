#include <iostream>
using namespace std;

int main() 
{
 
    // questao 10
    
    int vetor[5];

    for (int i = 0; i < 5; i++) {
        cin >> vetor[i];
    }

    int*p = vetor;

    for (p = vetor; p < vetor + 5; p++) {
        cout << *p << " ";
    }
    cout << endl;

    
    
    return 0;


}