#include <iostream>
using namespace std; 

int main(int arg, char** argv)
{
   double c;
   double f;
   
   cout << "informe o valor de graus celcius: ";
   cin >> c;
   
   f=(c * 9/5) + 32 ;
  
   
   cout << "valor em fahrenheit: " << f;
   
   return 0;
}