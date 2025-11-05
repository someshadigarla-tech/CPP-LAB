#include<iostream>
using namespace std;
long factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}
int main(){
    int number;
    cout<<"Enter positive number"<<endl;
    cin>>number;
    if(number<0){
        cout<<"factorial cannot be found for negative numbers"<<endl;
    }
    else{
        long result = factorial(number);
        cout<<"Factorial of "<<number<<" is = "<<result ;
    }
    return 0;
}

