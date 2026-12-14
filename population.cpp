#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// int earth = 8100000000; не помещается в 32-битный int.
// Реальное предупреждение компилятора сохранено в compiler-diagnostic.txt.
int main(){long long city,country; if(!(cin>>city>>country)) return 1;
long long earth=8100000000LL; cout<<"Итого: "<<city+country<<"\nНаселение Земли: "<<earth<<'\n';}
