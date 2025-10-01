#include <iostream>
using namespace std;

void twosum(int arr[], int n, int target){
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] + arr[j] == target){
                cout << "Indices: " << i << ", " << j << endl;
                return;
            }
        }
    }
    cout << "No hay una solución." << endl;
}

int main(){
    
    int vectorsize,target;
    cout<<"Ingrese el tamaño del vector"<<endl;
    cin>>vectorsize;
    int arr[vectorsize];
    cout<<"Ingrese los elementos del vector"<<endl;
    cout<<"ingrese el target"<<endl;
    cin>>target;
    
    for(int i=0; i<vectorsize; i++){
        cin>>arr[i];
    }
    twosum(arr, vectorsize, target);
    return 0;

}