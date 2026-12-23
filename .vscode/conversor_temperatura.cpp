#include <iostream>
using namespace std;
int main (){
double C,F,K;
cout<<"ingrese lo grados en celcius : ";
cin>>C;
F = ((C * 9.0)/5.0)+32;
K = C+273.15;
cout<<"de celsius a farenheit es:"<<F<<endl;
cout<<"de celsius a kelvin es:"<<K<<endl;


return 0;
}