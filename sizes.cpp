#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// В проверенной среде int занимает 32 бита: 1 знаковый и 31 для значения.
// Диапазон -2^31 ... 2^31-1; стандарт C++ не требует sizeof(int)==4 на всех платформах.
int main(){cout<<"int: "<<sizeof(int)<<"\ndouble: "<<sizeof(double)<<"\nchar: "<<sizeof(char)<<"\nbool: "<<sizeof(bool)<<'\n';}
