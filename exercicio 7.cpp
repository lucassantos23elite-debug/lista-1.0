#include <iostream>
using namespace std; 

int main(int arg, char** argv)
{
   double m;
   double k ;
   
   cout << "informe o valor de milhas maritimas: ";
   cin >> m;
   
   k= (m * 1852)/1000;
  
   
   cout << "valor em quilometros: " << k;
   
   return 0;
}