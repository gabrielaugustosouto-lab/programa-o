/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double A, B, C, resultado1, resultado2;
    cout<<"qual é o valor de A: ";
    std::cin >> A;
    cout<<"qual é o valor de B: ";
    std::cin >> B;
    cout<<"qual é o valor de c: ";
    std::cin >> C;
    
    resultado1 = (-B + sqrt(B * B -4 * A * C))/(2 * A);
    resultado2 = (-B - sqrt(B * B -4 * A * C))/(2 * A);
cout<< "x1 ="<<resultado1;
cout<< "x2 ="<<resultado2;

    return 0;
}