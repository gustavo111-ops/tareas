#include <iostream>
using namespace std;
int main (){
    int A,B,R,Q;
    
cout<<"Ingrese dos numeros: ";
cin>>A>>B;
Q=A/B;
R=A % B;
cout<<"el cociente es: "<<Q<<endl;
cout<<"el residuo es: "<<R<<endl;

return 0;
}