#include <iostream>
using namespace std;

void dobra(int *x) {
    *x = 2 * (*x);
    
}

int main() 
{
 
    // questao 07
    int n;

    cin >> n;

    dobra(&n);
    cout << n << endl;
      

    return 0;


}

