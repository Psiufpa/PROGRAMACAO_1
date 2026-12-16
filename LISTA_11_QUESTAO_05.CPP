#include <iostream>
using namespace std;

int main() 
{
 
    // questao 05
    int a, b;

    cin >> a >> b;

    int* p1 = &a;
    int* p2 = &b;

    cout << "soma: " << *p1 + *p2 << endl;

    delete p1;  
    delete p2;

    
        

    return 0;


}