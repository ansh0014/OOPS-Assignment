// Assignment-7.cpp
#include <iostream>
#include <string>
using namespace std;

/* 1. Class polygon contains data member width and height and public method set_value() to assign values to width and height. Class Rectangle and Triangle are inherited from polygon class. Both the classes contain public method calculate_area()... Use base class pointer to access the derived class object and show the area calculated. */
class Polygon { protected: int w,h; public: void set_value(int a, int b){w=a; h=b;} virtual void calculate_area(){} };
class Rect1 : public Polygon { public: void calculate_area(){ cout<<w*h<<"\n"; } };
class Tri1 : public Polygon { public: void calculate_area(){ cout<<(w*h)/2<<"\n"; } };
void q1() { Rect1 r; Tri1 t; Polygon* p1=&r; Polygon* p2=&t; p1->set_value(4,5); p2->set_value(4,5); p1->calculate_area(); p2->calculate_area(); }

/* 2. Write a program to create a class shape with functions area and display... Create derived classes circle, rectangle and triangle each having overridden functions area and display. */
class Shape { public: virtual void area(){} virtual void display(){} };
class Circle : public Shape { public: void area(){cout<<"C_Area\n";} void display(){cout<<"Circle\n";} };
void q2(){ Circle c; c.area(); }

/* 3. Write a C++ program to compute area of right angle triangle, equilateral triangle, isosceles triangle using function overloading concept. */
void areaCalc(double b, double h) { cout<<0.5*b*h<<"\n"; }
void areaCalc(double a) { cout<<1.732/4*a*a<<"\n"; }
void areaCalc(int a, int b) { cout<<0.5*a*b<<"\n"; }
void q3(){}

/* 4. Write a program with Student as abstract class and create derive classes Engineering, Medicine and Science from base class Student. Create the objects of the derived classes and process them and access them using array of pointer of type base class Student. */
class StudentAbs { public: virtual void show()=0; };
class Eng : public StudentAbs { public: void show(){cout<<"Eng\n";} };
class Med : public StudentAbs { public: void show(){cout<<"Med\n";} };
void q4() { StudentAbs* arr[2]; Eng e; Med m; arr[0]=&e; arr[1]=&m; arr[0]->show(); }

/* 5. Create a class Time with three private variables int h, m, s; Create a function to overload '+' operator to add two time variables. */
class Time { int h,m,s; public: Time(int a=0,int b=0,int c=0):h(a),m(b),s(c){}
Time operator+(Time t){ return Time(h+t.h, m+t.m, s+t.s); }
void show(){cout<<h<<":"<<m<<":"<<s<<"\n";} };
void q5() { Time t1(1,2,3), t2(4,5,6), t3; t3=t1+t2; t3.show(); }

/* 6. Define a class STRING and overload == to compare two strings and + operator for concatenation of two strings. */
class STRING { string s; public: STRING(string str=""):s(str){}
bool operator==(STRING o){ return s==o.s; }
STRING operator+(STRING o){ return STRING(s+o.s); } };
void q6(){}

/* 7. Write a program in C++ to create a class matrix and overload * operator using friend function to multiply two matrices. */
class Matrix { int v; public: Matrix(int a=0):v(a){} friend Matrix operator*(Matrix m1, Matrix m2); };
Matrix operator*(Matrix m1, Matrix m2){ return Matrix(m1.v*m2.v); }
void q7(){}

/* 8. Overload [] to check array index out of bounds problem at run time. */
class Arr { int a[5]; public: int& operator[](int i){ if(i<0||i>=5)exit(0); return a[i]; } };
void q8(){}

/* 9. Overload '()' to input arbitrary number of input arguments for an object. */
class Func { public: void operator()(int a, int b, int c){ cout<<a+b+c<<"\n"; } };
void q9(){ Func f; f(1,2,3); }

/* 10. Write a program in C++ to overload input operator (>>) and output operator (<<). */
class Obj10 { int x; public: friend istream& operator>>(istream& i, Obj10& o); friend ostream& operator<<(ostream& o, const Obj10& ob); };
istream& operator>>(istream& i, Obj10& o){ i>>o.x; return i; }
ostream& operator<<(ostream& o, const Obj10& ob){ o<<ob.x; return o; }
void q10(){}

/* 11. Write a program to convert basic data type (float) to user defined data type (object). */
class Test11 { float x; public: Test11(float f){ x=f; } };
void q11(){ float f=5.5; Test11 t=f; }

/* 12. Write a program to convert UDT to basic data type (float) */
class Test12 { float x=5.5; public: operator float(){ return x; } };
void q12(){ Test12 t; float f=t; }

/* 13. How will you convert one UDT to another UDT. For example conversion of polar to cartesian system. */
class Polar { public: double r, a; Polar(double x, double y):r(x),a(y){} };
class Cart { double x,y; public: Cart(Polar p){ x=p.r; y=p.a; } };
void q13(){ Polar p(10,5); Cart c=p; }

int main() {
    q1();
    q2();
    q3();
    q4();
    q5();
    q6();
    q7();
    q8();
    q9();
    q10();
    q11();
    q12();
    q13();
    return 0;
}