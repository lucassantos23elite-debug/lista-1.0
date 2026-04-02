#include <iostream>
using namespace std; 

int main(int arg, char** argv)
{
   double a;
   double b;
   double c;
   double d;
   double e;
   double t;
   double p;
   double r;
   
   cout << "digite o valor do primeiro produto: ";
   cin >> a ;
   
   cout << "digite o valor do segundo produto: ";
   cin >> b ;
   
   cout << "digite o valor do terceiro produto: ";
   cin >> c ;
   
   cout << "digite o valor do quarto produto: ";
   cin >> d ;
   
   cout << "digite o valor do quinto produto: ";
   cin >> e ;
   
   t=a+b+c+d+e;
   
   cout << "digite o valor pago: ";
   cin >> p;
   
   r= p-t;
  
   
   cout << "total da compra em reais: " << t;
   
   cout << "troco: " << r;
    
   return 0;
}