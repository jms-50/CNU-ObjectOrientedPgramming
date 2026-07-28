#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


template<int N1 = 3>
class B { 
public:
 int x = N1;
};
B<1> b1; // b1.x is 1
B<2> b2; // b2.x is 2
B b3;

template<int A, int B=0>
void print1() { 
    cout << A << ", " << B; 
} 



template<typename T> 
T add(T a, T b) {
    cout << typeid(a).name() << endl;
    cout << typeid(b).name() << endl;
    return a + b;
}
void g() {
    //cout << typeid(add(3.0, 4.0)).name() << endl; // implicit instantiation: void f(int, int)
    // typeid is type check in compile time, so not call add<float>(3, 4).name()
    cout << typeid(add<float>(3, 4)).name() << endl; // implicit instantiation: void add(short, short)
}
template double add<double>(double, double); // explicit instantiation
 // void add(double, double)

int main(){
    std::vector<int> v = {3, 1, 2};
    
    std::sort(v.begin(), v.end());
    
    //add<float>(3,4);
    
    print1<2, 5>(); // print 2, 5
    print1<2>(); // print 2, 4 (B: default)
    //print1<>(); // print 3, 4 (A, B: default)
    //print1();
 
    return 0;
}