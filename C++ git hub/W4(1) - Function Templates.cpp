#include <iostream>
using namespace std;

// Function Template: 'add' can work with any type 'T' 
// that supports the '+' operator.
template <typename T> 
T add(T a, T b)
{
    return a + b;
}

int main()
{
    // Explicitly specify 'int' for the template
    cout << "integers sum = " << add<int>(2, 5) << "\n"; 
    
    // Explicitly specify 'double' for the template
    cout << "double sum = " << add<double>(2.4, 3.5) << "\n";
    
    // Explicitly specify 'float' for the template
    cout << "float sum = " << add<float>(1.33f, 1.66f) << "\n"; 
    
    return 0;
}
