// Assignment-5.cpp
#include <iostream>
#include <string>
using namespace std;

/* 1. Write a simple base class, then a derived class and use objects of both of them in the main function. It will be a simple illustration of inheritance. */
class Base1 { public: void show(){ cout<<"B "; } };
class Der1 : public Base1 { public: void dshow(){ cout<<"D\n"; } };
void q1() { Base1 b; Der1 d; b.show(); d.show(); d.dshow(); }

/* 2. Practice protected access specifier in inheritance. In the base class declare a variable which is protected and access it in the derived class. */
class Base2 { protected: int x=10; };
class Der2 : public Base2 { public: void show(){ cout<<x<<"\n"; } };
void q2() { Der2 d; d.show(); }

/* 3. Try protected and private access modifiers to understand the difference of various modes of inheritance. */
class Base3 { public: int p=1; protected: int pr=2; private: int pv=3; };
class D3_1: protected Base3 { public: void show(){ cout<<p<<pr<<"\n"; } };
class D3_2: private Base3 { public: void show(){ cout<<p<<pr<<"\n"; } };
void q3() { D3_1 d1; D3_2 d2; d1.show(); d2.show(); }

/* 4. Various types of inheritances are as shown below. Write small C++ codes for each inheritance type. Single, Multiple, Hierarchical, Multilevel, Hybrid */
class A4{}; class B4:public A4{}; 
class C4{}; class D4:public A4,public C4{}; 
class E4:public A4{}; class F4:public A4{}; 
class G4:public B4{}; 
class H4:public G4,public C4{}; 
void q4(){}

/* 5. How can you use constructors and destructors in C++ inheritance? Write a program to illustrate. */
class Base5 { public: Base5(){ cout<<"B "; } ~Base5(){ cout<<"~B "; } };
class Der5 : public Base5 { public: Der5(){ cout<<"D "; } ~Der5(){ cout<<"~D "; } };
void q5() { Der5 d; cout<<"\n"; }

/* 6. Implement a base class Book with attributes title, author, and price. Then, create a derived class Textbook that inherits from Book and adds a new attribute subject. Demonstrate how single inheritance is used to manage the data for general books and textbooks. */
class Book { public: string title, author; double price; };
class Textbook : public Book { public: string subject; };
void q6() { Textbook t; t.title="T"; t.subject="S"; }

/* 7. A software company is creating a program to simulate a car's dashboard. The dashboard needs to display speed, fuel level, and temperature. The speed is controlled by a Speedometer class, the fuel level by a FuelGauge class, and the temperature by a Thermometer class. Implement the three classes... create a CarDashboard class that inherits from all three classes... */
class Speed { public: int s=0; }; class Fuel { public: int f=0; }; class Temp { public: int t=0; };
class Dash : public Speed, public Fuel, public Temp { public: void show(){ cout<<s<<f<<t<<"\n"; } };
void q7() { Dash d; d.show(); }

/* 8. You are tasked with creating a system for a library that tracks different types of users... Implement a base class LibraryUser with general attributes. Then, create two derived classes Student and Teacher... */
class User { public: string name; };
class Student : public User { public: int grade; };
class Teacher : public User { public: string dept; };
void q8() { Student s; Teacher t; }

/* 9. A logistics company needs a software system to manage its vehicle fleet... Implement a base class Vehicle with common attributes. Then, create a derived class Truck that adds the load_capacity attribute. Finally, create another derived class Refrigerated Truck that inherits from Truck... */
class Vehicle { public: string make; };
class Truck : public Vehicle { public: int load; };
class RefTruck : public Truck { public: int temp; };
void q9() { RefTruck r; }

/* 10. You are developing a software system for an academic institution... Implement a base class Person... classes Staff and Student... Finally, create a TeachingAssistant class that inherits from both Staff and Student... */
class Person { public: string name; };
class Staff : virtual public Person { public: int id; };
class Student_Role : virtual public Person { public: int sid; };
class TA : public Staff, public Student_Role {};
void q10() { TA t; t.name="A"; }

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
    return 0;
}