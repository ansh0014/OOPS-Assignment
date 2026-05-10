// Assignment-8.cpp
#include <iostream>
#include <fstream>
using namespace std;

/* 1. Write a C++ program to write number 1 to 200 in a data file NUM.TXT. */
void q1() {
    ofstream f("NUM.TXT");
    for(int i=1; i<=200; i++) f << i << " ";
    f.close();
}

/* 2. Write a user-defined function in C++ to read the content from a text file NOTES.TXT, count and display the number of alphabets present in it. */
void q2() {
    ifstream f("NOTES.TXT"); char c; int cnt=0;
    while(f.get(c)) { if(isalpha(c)) cnt++; }
    cout << cnt << "\n"; f.close();
}

/* 3. Write a program to perform read/write binary I/O operation on a file (i.e. write the object of the class to a file) */
class Obj3 { public: int x=10; };
void q3() {
    Obj3 o1, o2; ofstream out("B.dat", ios::binary); out.write((char*)&o1, sizeof(o1)); out.close();
    ifstream in("B.dat", ios::binary); in.read((char*)&o2, sizeof(o2)); in.close();
}

/* 4. Write a program to copy the contents of one file to another. */
void q4() {
    ifstream in("A.txt"); ofstream out("B.txt");
    char c; while(in.get(c)) out.put(c);
    in.close(); out.close();
}

/* 5. Write a program to implement I/O operations on characters. I/O operations include inputting a string, calculating the length of the string, storing the string in a file and fetching the stored characters from it. */
void q5() {
    string s = "test"; int l = s.length();
    ofstream out("C.txt"); out << s; out.close();
    ifstream in("C.txt"); string r; in >> r; in.close();
}

/* 6. Practice file pointers using functions seekp(), seekg(), tellp() and tellg(). */
void q6() {
    ofstream out("P.txt"); out << "123456789"; out.seekp(2); out << "A"; out.close();
    ifstream in("P.txt"); in.seekg(1); char c; in >> c; cout << in.tellg() << "\n"; in.close();
}

int main() {
    q1();
    q2();
    q3();
    q4();
    q5();
    q6();
    return 0;
}