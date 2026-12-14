#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Знаковое переполнение x+1 и x*2 в C++ — неопределённое поведение.
// Чтобы воспроизвести ожидаемое 32-битное оборачивание без UB,
// арифметику выполняем в uint32_t, затем читаем те же биты как int32_t.
int main(){int x=2147483647; auto u=static_cast<uint32_t>(x);
cout<<"Было: "<<x<<"\nСтало: "<<bit_cast<int32_t>(u+uint32_t{1})
<<"\nУдвоенное: "<<bit_cast<int32_t>(u*uint32_t{2})<<'\n';}
