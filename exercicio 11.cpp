#include <iostream>
#include <math.h>
using namespace std; 

int main(int arg, char** argv)
{
   double x;
   double y;
   double r;
   
   cout << "digite o valor de x: ";
   cin >> x;
   
   cout << "digite o valor de y: ";
   cin >> y;
   
   r= pow(x, y) ;
  
   
   cout << "resultado de X elevado a Y: " << r;
   
   return 0;
}