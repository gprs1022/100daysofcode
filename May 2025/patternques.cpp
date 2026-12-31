#include<iostream>
using namespace std;

void pattern(int n){
    
    for(int i=0;i<n;i++){
        
        for(int j=0;j<n;j++){
            cout<<"*";
        }
    }
    
    
    
    
}


int main(){
    
    int n;
    cin>>n;
    pattern(n);
}