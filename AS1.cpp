// Assignment-1.cpp
#include <iostream>
#include <iomanip>
using namespace std;

/* 1. Write a program (WAP) to display "Hello World" on console display. */
void q1() { 
    cout << "Hello World" << endl; 
}

/* 2. WAP to input an integer, decimal and character and display it. */
void q2() {
    int i; double d; char c;
    cin >> i >> d >> c;
    cout << i << " " << d << " " << c << endl;
}

/* 3. WAP to add, subtract, multiply, divide numbers. */
void q3() {
    double a, b; cin >> a >> b;
    cout << a+b << " " << a-b << " " << a*b << " " << (b!=0?a/b:0) << endl;
}

/* 4. Write a C++ program that will ask for a temperature in Celsius and display it in degree Fahrenheit. [F=9C/5+32] */
void q4() {
    double c; cin >> c;
    cout << (9.0*c/5.0)+32 << endl;
}

/* 5. WAP to format console output using \n, \t, \b, endl, setw within cout statement */
void q5() {
    cout << "A\nB\tC\b" << setw(5) << "D" << endl;
}

/* 6. WAP to utilize assignment += and -= type operators. */
void q6() {
    int a=5; a+=3; a-=2; cout << a << endl;
}

/* 7. WAP to swap two numbers using bitwise operator. */
void q7() {
    int a=5, b=10; a^=b; b^=a; a^=b; cout << a << " " << b << endl;
}

/* 8. Write a program to solve the following problem: A library charges a fine for every book return late. For first 5 days the fine is 50 paise, for 6-10 days fine is one rupee and above 10 days fine is 5 rupees. If you return the book after 30 days your membership will be cancelled. WAP to accept no. of days the member is late to return the book and display the fine or appropriate message. */
void q8() {
    int d; cin >> d;
    if(d>30) cout << "Cancelled" << endl;
    else if(d>10) cout << 5.0 << endl;
    else if(d>5) cout << 1.0 << endl;
    else if(d>0) cout << 0.5 << endl;
}

/* 9. WAP to display arithmetic operations using switch-case statement. */
void q9() {
    char o; double a,b; cin >> a >> o >> b;
    switch(o){
        case '+': cout<<a+b; break;
        case '-': cout<<a-b; break;
        case '*': cout<<a*b; break;
        case '/': cout<<a/b; break;
    }
}

/* 10. WAP to check whether the given number is even or odd (By using if-else and conditional operator). */
void q10() {
    int n; cin >> n;
    if(n%2==0) cout << "Even\n"; else cout << "Odd\n";
    cout << (n%2==0?"Even":"Odd") << endl;
}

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