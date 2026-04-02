#include <iostream>
using namespace std; 

int main(int arg, char** argv)
{
   int l;
   int L;
   int a;
   
   cout << "informe a aresta 1 do quadrado: ";
   cin >> l;
   cout << "inform a aresta 2 do quadrado: ";
   cin >> L;
   
   a = l * l;
   
   cout << "A area do quadrado calculada: " << a;
   
   return 0;
}