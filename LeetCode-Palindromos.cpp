#include<iostream>
using namespace std;

bool verificar_palindromo(int n){
    
    if (n<0){
        return false;
    }
    int aux=n;
    int reverso=0;

    while (true){
        reverso=(reverso*10)+(aux%10);
        aux/=10;

        if (aux==0){
            break;
        }
    }

    if (reverso==n){
        return true;
    }else{
        return false;
    }


}


int main(){
    int n;
    cout<<"Ingrese el número a verificar"<<endl;
    cin>>n;
    if (verificar_palindromo(n)){
        cout<<"El número "<<n<<" es palíndromo"<<endl;
    }else{
        cout<<"El número "<<n<<" no es palíndromo"<<endl;
    }

}