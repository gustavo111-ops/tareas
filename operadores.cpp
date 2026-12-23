#include <iostream>
using namespace std;
int main (){
float A,B;
cout<<"Ingrese dos numeros: ";
cin>>A>>B;
cout<<"la suma es: "<<A+B<<endl;
cout<<"la resta es: "<<A-B<<endl;
cout<<"la multiplicacion es: "<<A*B<<endl;
if(B==0){
    cout<<"No se puede dividir entre cero"<<endl;
} else {
    cout<<"la division es: "<<A/B<<endl;
}

return 0;
}