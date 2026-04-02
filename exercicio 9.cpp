#include <iostream>
using namespace std; 

int main(int arg, char** argv)
{
   double d;
   double a;
   
   cout << "digite o diametro do circulo: ";
   cin >> d;
   
   a= 3.14 * (d * d) /4 ;
  
   
   cout << "area do circulo: " << a;
   
   return 0;
}