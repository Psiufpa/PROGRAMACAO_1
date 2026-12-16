#include <iostream>
using namespace std;

int main() 
{
 
    int x = 10;
    int *y = &x;

    cout << "o valor de x e: " << x << endl;
    cout << "o valor de y e: " << *y << endl;
    cout << "o endereco de x e: " << &x << endl;
    cout << "o endereco de y e: " << y << endl;

    x = 30;

    cout << "o valor de x e: " << x << endl;
    cout << "o valor de y e: " << *y << endl;
    cout << "o endereco de x e: " << &x << endl;
    cout << "o endereco de y e: " << y << endl;

    
    int a = 10;
    int b = 20;
    int *p = &a;

    cout << "o valor de a e: " << *p << endl;
    
    p = &b;
    
    cout << "o valor de b e: " << *p << endl;

    

    delete y;

    return 0;


}