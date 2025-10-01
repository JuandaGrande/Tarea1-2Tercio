#include <iostream>
#include <cmath>
#include<string>
using namespace std;

double suma(const double a,const double b){ 
    return a+b;
}

double resta(const double a,const double b){
    return a-b;
}

double multi(const double a,const double b){
    return a*b;
}

double divi(const double a,const double b) {
    return a/b;
}

double pote(const double a,const double b) {
    return pow(a,b);
}

int main(int argc, char* argv[]) {

    if (argc != 4) {
        cout << "Uso: " << argv[0] << " num1 operador num2\n";
        return 1;
    }

    double a = stod(argv[1]);
    char op = argv[2][0];
    double b = stod(argv[3]);
    
    switch (op)
    {
    case '+':
        cout<<"El resultado es "<<suma(a,b)<<endl;
        break;
    case '-':
        cout<<"El resultado es "<<resta(a,b)<<endl;
        break;
    case '/':
        if (b == 0) {
            cout << "Error: división entre cero\n";
            return 1;
        }
        cout << "El resultado es " << divi(a, b) << endl;
        break;
    case '*':
        cout<<"El resultado es "<<multi(a,b)<<endl;
        break;
    case '^':
        cout<<"El resultado es "<<pote(a,b)<<endl;
        break;
    default:
        break;
    }
}
