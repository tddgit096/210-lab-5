//COMSC-210 | Lab 5: Pointerify! | Toma Dimov
//IDE used: VSC w/gbd compiler

#include <iostream>
using namespace std;

int swap(int *, int *); //changed arg type to int pointer

int main() {
    int x = 5, y = 10;
    cout << "x = " << x << "  | y = " << y << endl;

    cout << "Swapping...\n";
    int sum = swap(&x, &y); //pass the addresses of x & y, aka passing by reference.
    cout << "x = " << x << " | y = " << y << endl;
    cout << "sum = " << sum << endl;
    return 0;
}

int swap(int *a, int *b) {
    int temp = *a;  
    *a = *b;        
    *b = temp;      
    return *a + *b; 
}