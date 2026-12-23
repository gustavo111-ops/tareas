#include <iostream>
using namespace std;
int main (){
int A,B,C,D;
int suma;
double promedio;
cout<<"ingrese 4 notas :";
cin>>A>>B>>C>>D;
if(A>=0 && A<=20 && B>=0 && B<=20 && C>=0 && C<=20 && D>=0 && D<=20 ){
suma=A+B+C+D;
promedio = suma / 4.0;
cout<<"el promedio es: "<<promedio<<endl;
}else{
    cout<<"notas no valida"<<endl;
}
return 0;
}