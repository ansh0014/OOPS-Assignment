// Assignment-4.cpp
#include <iostream>
using namespace std;

/* 1. Create a class named 'Rectangle' with two data members- length and breadth and a function to calculate the area which is 'length*breadth'. The class has three constructors which are: (a) having no parameter - values of both length and breadth are assigned zero. (b) having two numbers as parameters - the two numbers are assigned as length and breadth respectively. (c) having one number as parameter - both length and breadth are assigned that number. Now, create objects of the 'Rectangle' class having none, one and two parameters and print their areas. */
class Rectangle1 {
    int l, b;
public:
    Rectangle1() { l=0; b=0; }
    Rectangle1(int x, int y) { l=x; b=y; }
    Rectangle1(int x) { l=x; b=x; }
    void area() { cout << l*b << "\n"; }
};
void q1() { Rectangle1 r1, r2(5,10), r3(5); r1.area(); r2.area(); r3.area(); }

/* 2. Redefine the above program by creating an array of objects of the class Rectangle and calculate area for each object calling different constructors. Also implement constructors with default arguments and destructor in this program. */
class Rectangle2 {
    int l, b;
public:
    Rectangle2(int x=0, int y=0) { l=x; b=y; }
    ~Rectangle2() {}
    void area() { cout << l*b << " "; }
};
void q2() { Rectangle2 arr[3] = {Rectangle2(), Rectangle2(5), Rectangle2(5,10)}; for(int i=0;i<3;i++) arr[i].area(); cout<<"\n"; }

/* 3. Verify the following about destructor by writing the program: (i) Name should begin with tilde sign(~) and must match class name. (ii) There cannot be more than one destructor in a class. (iii) Destructors do not allow any parameter. (iv) They do not have any return type, just like constructors. (v) When you do not specify any destructor in a class, compiler generates a default destructor and inserts it into your code. */
class Test3 {
public:
    Test3() { cout << "Cons "; }
    ~Test3() { cout << "Dest\n"; } 
};
void q3() { Test3 t; }

/* 4. Implement dynamic memory allocation. Use new and delete keywords. (For integer variable, float variable, integer array, float array, class objects, Array of Objects) */
class Obj4 { public: int v; };
void q4() {
    int* i = new int(5); float* f = new float(5.5);
    int* ia = new int[5]; float* fa = new float[5];
    Obj4* o = new Obj4(); Obj4* oa = new Obj4[5];
    delete i; delete f; delete[] ia; delete[] fa; delete o; delete[] oa;
}

int main() {
    q1();
    q2();
    q3();
    q4();
    return 0;
}