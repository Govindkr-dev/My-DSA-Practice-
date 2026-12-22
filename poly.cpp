#include <iostream>
using namespace std;

class Polymorphism
{
public:
    int a;

    // Default Constructor
    Polymorphism()
    {
        a = 0;
    }

    // Parameterized Constructor
    Polymorphism(int x)
    {
        a = x;
    }

    // Function Overloading (Two Parameters)
    int add(int a, int b)
    {
        return a + b;
    }

    // Function Overloading (Three Parameters)
    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    // Square Function
    int squ(int x)
    {
        return x * x;
    }

    // Operator Overloading (*)
    Polymorphism operator *(Polymorphism obj)
    {
        Polymorphism temp;

        temp.a = a * obj.a;

        return temp;
    }
};

int main()
{
    Polymorphism obj(5);

    // Function Overloading
    cout << "Addition of two numbers: "
         << obj.add(4, 5) << endl;

    cout << "Addition of three numbers: "
         << obj.add(7, 8, 10) << endl;

    // Normal Member Function
    cout << "Square of 5: "
         << obj.squ(5) << endl;

    cout << "Square of 4: "
         << obj.squ(4) << endl;

    // Operator Overloading
    Polymorphism obj2(10);

    Polymorphism obj3 = obj * obj2;

    cout << "product of two objects: " << obj3.a << endl;

    return 0;
}