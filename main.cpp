/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

int main()
{
    int cir, anos, dias_perdidos;
    cout<<"quantos cigarros você fuma por dia";
std::cin >> cir;
cout<<"fazem quantos anos que você fuma";
std::cin >> anos;

dias_perdidos = (anos * 365 * cir * 10)/(60*24);

cout<< " você perdeu " << dias_perdidos << "dias de vida";
    return 0;
}