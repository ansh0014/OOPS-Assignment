// Assignment-2.cpp
#include <iostream>
#include <string>
using namespace std;

/* 1. Create a structure in C++ containing the details of Students as details below and a main function to execute the structure. Data Members: Name, Roll No, Degree, Hostel, CurrentCGPA. Member Function: addDetails(), updateDetails(), updateCGPA(), updateHostel(), displaydetails() */
struct Student1 {
    string Name, Degree, Hostel; int RollNo; float CurrentCGPA;
    void addDetails(string n, int r, string d, string h, float c) { Name=n; RollNo=r; Degree=d; Hostel=h; CurrentCGPA=c; }
    void updateDetails(string n) { Name=n; }
    void updateCGPA(float c) { CurrentCGPA=c; }
    void updateHostel(string h) { Hostel=h; }
    void displaydetails() { cout << Name << " " << RollNo << " " << Degree << " " << Hostel << " " << CurrentCGPA << endl; }
};
void q1() { Student1 s; s.addDetails("A",1,"BTech","H1",9.0); s.displaydetails(); }

/* 2. Differentiate between private and public access/scope. Perform the question no. 1 with class instead of structure with having the data members private and some member functions in private scope and some in public scope. */
class Student2 {
private:
    string Name, Degree, Hostel; int RollNo; float CurrentCGPA;
    void updateInternal() { CurrentCGPA+=0.1; }
public:
    void addDetails(string n, int r, string d, string h, float c) { Name=n; RollNo=r; Degree=d; Hostel=h; CurrentCGPA=c; }
    void displaydetails() { updateInternal(); cout << Name << " " << CurrentCGPA << endl; }
};
void q2() { Student2 s; s.addDetails("A",1,"B","H",8.0); s.displaydetails(); }

/* 3. Create a code snippet that illustrates the following: Calling of private member functions inside public member function */
class A3 {
private: void privFunc() { cout << "Private\n"; }
public: void pubFunc() { privFunc(); }
};
void q3() { A3 a; a.pubFunc(); }

/* 4. Define a class Rectangle with variables width and height of integer type along with following: (a) void getdata() to initialize object values (b) void calculatearea() to calculate and display the area. */
class Rectangle {
    int width, height;
public:
    void getdata(int w, int h) { width=w; height=h; }
    void calculatearea() { cout << width*height << endl; }
};
void q4() { Rectangle r; r.getdata(5,10); r.calculatearea(); }

/* 5. Define a class Complex with variables real and imaginary along with following: (a)void setComplex (float, float) to initialize object values. (b)void displayComplex() to show the complex number (c)Pass and return objects to calculate sum of two complex numbers. Display the sum. */
class Complex {
    float real, imag;
public:
    void setComplex(float r, float i) { real=r; imag=i; }
    void displayComplex() { cout << real << "+" << imag << "i\n"; }
    Complex add(Complex c) { Complex res; res.setComplex(real+c.real, imag+c.imag); return res; }
};
void q5() { Complex c1, c2, c3; c1.setComplex(1,2); c2.setComplex(3,4); c3=c1.add(c2); c3.displayComplex(); }

/* 6. Implement scope resolution operator:: for the following uses: (a)Class functions defined outside the class (b)Access a global variable with same name as a local variable (c)Access a static variables (d) Use inbuilt libraries (cin cout with scope resolution operator) */
int globalVar = 10;
class A6 {
public: static int svar; void func();
};
int A6::svar = 20;
void A6::func() { std::cout << "Func\n"; }
void q6() { int globalVar=5; std::cout << ::globalVar << " " << globalVar << " " << A6::svar << std::endl; A6 a; a.func(); }

/* 7. Create a code to implement the namespace and use similar variables and functions defined in different code sections. */
namespace N1 { int val=1; void print(){ cout<<"N1\n"; } }
namespace N2 { int val=2; void print(){ cout<<"N2\n"; } }
void q7() { cout << N1::val << " " << N2::val << "\n"; N1::print(); N2::print(); }

int main() {
    q1();
    q2();
    q3();
    q4();
    q5();
    q6();
    q7();
    return 0;
}