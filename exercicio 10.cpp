#include <iostream>
using namespace std; 

int main(int arg, char** argv)
{
   double c;
   double d;
   double r;
   
   cout << "digite a quantidade de dolares: ";
   cin >> d;
   
   cout << "digite a cotacao do dolar: ";
   cin >> c;
   
   r= d * c;
  
   
   cout << "valor em reais:$ " << r;
   
   return 0;
}