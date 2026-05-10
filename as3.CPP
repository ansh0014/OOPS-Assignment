// Assignment-3.cpp
#include <iostream>
using namespace std;

/* 1. Write a program to implement (a) pointer to an object (b) this pointer. Practice both. (dot operator) and '->' (arrow operator). */
class A1 { public: int x; A1(int a){ this->x = a; } void show(){ cout<<x<<"\n"; } };
void q1() { A1 obj(5); A1* ptr = &obj; ptr->show(); (*ptr).show(); }

/* 2. Write a program to swap private values of two classes using a friend function. */
class B2;
class A2 { int x; public: A2(int a):x(a){} friend void swapVals(A2&, B2&); void show(){ cout<<x<<" "; } };
class B2 { int y; public: B2(int b):y(b){} friend void swapVals(A2&, B2&); void show(){ cout<<y<<"\n"; } };
void swapVals(A2& a, B2& b) { int t=a.x; a.x=b.y; b.y=t; }
void q2() { A2 a(1); B2 b(2); swapVals(a,b); a.show(); b.show(); }

/* 3. Write a program to add data objects of two different classes using friend functions. */
class B3;
class A3 { int x; public: A3(int a):x(a){} friend void addObj(A3, B3); };
class B3 { int y; public: B3(int b):y(b){} friend void addObj(A3, B3); };
void addObj(A3 a, B3 b) { cout << a.x+b.y << "\n"; }
void q3() { A3 a(5); B3 b(10); addObj(a,b); }

/* 4. Write a program to demonstrate the working of friend class. */
class A4 { int x=10; friend class B4; };
class B4 { public: void showA(A4& a){ cout << a.x << "\n"; } };
void q4() { A4 a; B4 b; b.showA(a); }

/* 5. Write a program using Array of Objects to display area of multiple rectangles. */
class Rect { int l,b; public: void set(int x, int y){ l=x; b=y; } void area(){ cout<<l*b<<" "; } };
void q5() { Rect arr[3]; arr[0].set(1,2); arr[1].set(2,3); arr[2].set(3,4); for(int i=0;i<3;i++) arr[i].area(); cout<<"\n"; }

/* 6. Write a program to define function cube() as inline for calculating cube of a number. */
inline int cube(int s) { return s*s*s; }
void q6() { cout << cube(3) << "\n"; }

/* 7. Write a program to pass an object as an argument and return the object from a function. a. Use pass-by-value b. Use pass-by-address */
class Obj { public: int v; Obj(int a=0):v(a){} };
Obj passVal(Obj o) { o.v+=1; return o; }
Obj* passAddr(Obj* o) { o->v+=1; return o; }
void q7() { Obj o1(5); Obj o2 = passVal(o1); passAddr(&o1); cout << o1.v << " " << o2.v << "\n"; }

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