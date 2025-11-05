#include<iostream>
using namespace std;
int x = 100;
namespace mynamespace{
    int value = 50;
    void show(){
        cout<<"Inside my namespace, value = "<<value<<endl;
    }
}
int main(){
    int x=50;
    cout<<"local x ="<<x<<endl;
    cout<<"global x = "<<::x<<endl;
    cout<<"Namespace value ="<<mynamespace::value<<endl;
    mynamespace::show();
    return 0;
}

