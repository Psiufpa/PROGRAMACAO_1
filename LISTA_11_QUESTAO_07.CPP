#include <iostream>
using namespace std;

void dobra(int *x)


int main() 
{
 
    // questao 07
    int a, b;

    cin >> a >> b;

    int* p1 = &a;
    int* p2 = &b;

    if (*p1 > *p2) {
        cout << "maior: " << *p1 << endl;
    } else {
        cout << "maior: " << *p2 << endl;
    }

    delete p1;
    delete p2;

    
        

    return 0;


}