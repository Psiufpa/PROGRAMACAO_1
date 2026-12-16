#include <iostream>
using namespace std;

void troca(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() 
{
 
    // questao 08
    int a, b;

    cin >> a >> b;

    cout << "Antes: " << a << " " << b << endl;

    troca(&a, &b);

    cout << "Depois: " << a << " " << b << endl; 

    
    
    return 0;


}