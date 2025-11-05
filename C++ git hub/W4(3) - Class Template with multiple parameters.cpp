#include <iostream> 
#include <string> 
using namespace std;

// Class template with two parameters (CORRECTED LINE)
template <class T1, class T2> 
class MyClass {
T1 value1; 
T2 value2; 

public:
    // Constructor
    MyClass(T1 v1, T2 v2)
    {
        value1 = v1; 
        value2 = v2;
    }
    
    // Function to display values
    void display()	
    {
        cout << "Value 1: " << value1 << ", Value 2: " << value2 << endl;
    }
};

int main() {
    // Integer and float
    MyClass<int, float> obj1(9, 22.5);	
    obj1.display();
    
    // String and char
    MyClass<string, char> obj2("Hello", 'K');	
    obj2.display();
    
    // Double and int
    MyClass<double, int> obj3(88.88, 250);	
    obj3.display(); 
    
    return 0;
}
