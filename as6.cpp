// Assignment-6.cpp
#include <iostream>
#include <string>
using namespace std;

/* 1. Implement a class Library that contains an array of Book objects. The Book class should have attributes like title, author, and ISBN. The Library class should provide following methods: a. bool addNewBook(title,author, ISBN) b. bool removeBooks (ISBN) c. displayDetails() */
class Book1 { public: string title, author, ISBN; };
class Library1 {
    Book1 books[10]; int count=0;
public:
    bool addNewBook(string& t, string& a, string& i) { if(count>=10)return false; books[count].title=t; books[count].author=a; books[count].ISBN=i; count++; return true; }
    bool removeBooks(string& i);
    void displayDetails() { for(int j=0;j<count;j++) cout<<books[j].title<<"\n"; }
};
bool Library1::removeBooks(string& i) { 
    for(int j=0;j<count;j++){ 
        if(books[j].ISBN==i){ 
            for(int k=j;k<count-1;k++) books[k]=books[k+1]; 
            count--; return true; 
        } 
    } 
    return false; 
}
void q1() { Library1 l; string t="T", a="A", i="123"; l.addNewBook(t,a,i); l.displayDetails(); l.removeBooks(i); }

/* 2. Implement the question 1 using constructor. Do the following modification: a. Add default constructor, parameterized constructor, and copy constructor... b. Use the "this" pointer instead of scope resolution operator... c, d, e. Create array of objects using Initializer list, Dynamic initialization */
class Book2 {
public:
    string title, author, ISBN;
    Book2(){}
    Book2(string t, string a, string i){ this->title=t; this->author=a; this->ISBN=i; }
    Book2(const Book2& b){ this->title=b.title; this->author=b.author; this->ISBN=b.ISBN; }
};
void q2() { Book2 arr1[2]={Book2("T1","A1","I1"), Book2("T2","A2","I2")}; Book2* arr2 = new Book2[2]; delete[] arr2; }

/* 3. Create a class Account with attributes account number (of const long type), transaction ID (of long type), transaction type (credit/debit) (of string type), and balance (of double type). The Account class should provide following methods: a. long depositAmount(to, from, amount)... b. long creditAmount... c. void display Details() const... */
class Account {
    const long accNo; long tID; string tType; double bal;
public:
    Account(long a, double b):accNo(a), bal(b), tID(0){}
    long depositAmount(const long to, const long from, const double amt) { bal+=amt; tType="credit"; return ++tID; }
    long debitAmount(const long to, const long from, const double amt) { bal-=amt; tType="debit"; return ++tID; }
    void displayDetails() const { cout << accNo << " " << bal << "\n"; }
};
void q3() { Account a(123, 1000); a.depositAmount(123, 456, 500); a.displayDetails(); }

/* 4. Write a program to add data objects of two different classes using friend functions. */
class B4; class A4{int x=5; friend void add(A4,B4);}; class B4{int y=10; friend void add(A4,B4);};
void add(A4 a, B4 b){ cout<<a.x+b.y<<"\n"; }
void q4(){ A4 a; B4 b; add(a,b); }

/* 8. Define a class named Complex with properties (real and imaginary) and methods as per following details. a. Parameterized constructor and copy constructor... b. void display ()... c. void sum (Complex, Complex)... Implement this function as the friend function. */
class Complex8 {
    int r, i;
public:
    Complex8(int a=0, int b=0):r(a), i(b){}
    Complex8(const Complex8& c):r(c.r), i(c.i){}
    void display(){ cout<<r<<"+"<<i<<"i\n"; }
    friend void sumComplex(Complex8, Complex8);
};
void sumComplex(Complex8 c1, Complex8 c2){ cout<<c1.r+c2.r<<"+"<<c1.i+c2.i<<"i\n"; }
void q8(){ Complex8 c1(1,2), c2(3,4); sumComplex(c1,c2); }

int main() {
    q1();
    q2();
    q3();
    q4();
    q8();
    return 0;
}