#include <iostream> 
using namespace std;

// Class Template: Adder handles addition for two potentially different types
template <typename T1, typename T2>
class Adder
{
private:
    T1 a; 
    T2 b;
    
public:
    // Constructor
    Adder(T1 x, T2 y) : a(x), b(y) 
    {
    }
    
    // Method to perform addition
    auto add() const 
    {
        return a + b;
    }
};

int main()
{
    // 1. int + int (20 + 40 = 60)
    Adder<int, int> obj1(20, 40);
    cout << "Addition of int + int = " << obj1.add() << endl;
    
    // 2. int + float (7 + 2.6f = 9.6)
    Adder<int, float> obj2(7, 2.6f);
    cout << "Addition of int + float = " << obj2.add() << endl;
    
    // 3. double + int (3.5 + 4.2 -> 3.5 + 4 = 7.5)
    Adder<double, int> obj3(3.5, 4.2);
    cout << "Addition of double + int = " << obj3.add() << endl; 
    
    return 0;
}
