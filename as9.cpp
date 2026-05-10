// Assignment-9.cpp
#include <iostream>
#include <fstream>
using namespace std;

/* 1. Write a C++ program to write number 1 to 200 in a data file NUM.TXT. */
void q1() { ofstream f("NUM.TXT"); for(int i=1;i<=200;i++) f<<i<<" "; f.close(); }

/* 2. Write a user-defined function in C++ to read the content from a text file NOTES.TXT, count and display the number of alphabets present in it. */
void q2() { ifstream f("NOTES.TXT"); char c; int cnt=0; while(f.get(c)) if(isalpha(c)) cnt++; f.close(); }

/* 3. Write a program to copy the contents of one file to another. */
void q3() { ifstream in("A.txt"); ofstream out("B.txt"); char c; while(in.get(c)) out.put(c); in.close(); out.close(); }

/* 4. Write a program to implement I/O operations on characters. I/O operations include inputting a string, calculating the length of the string, storing the string in a file and fetching the stored characters from it. */
void q4() { string s="Data"; ofstream out("C.txt"); out<<s; out.close(); ifstream in("C.txt"); string r; in>>r; in.close(); }

/* 5. Write a program to do the followings: (a) Create a file A-Z and read 10th character using seekg(). (b) Overwrite 5th number using seekp(). (c) Find file size using tellg(). (d) Read last character using seekg(). (e) Create a file data.txt with multiple lines. Read the file and: Move the pointer to the 10th byte using seekg(), Display the current position using tellg(), Read and display the remaining content. */
void q5() {
    ofstream out("A-Z.txt"); out<<"ABCDEFGHIJKLMNOPQRSTUVWXYZ"; out.close();
    fstream f("A-Z.txt", ios::in|ios::out); 
    f.seekg(9); char c; f>>c; 
    f.seekp(4); f<<"X"; 
    f.seekg(0, ios::end); int s=f.tellg(); 
    f.seekg(-1, ios::end); f>>c; 
    f.close();
}

/* 6. Write a program to do the followings: Create a file with text "Hello World", After writing each character, display the current position of the put pointer using tellp(), Replace "World" with "C++" using random access */
void q6() {
    fstream f("H.txt", ios::out|ios::in|ios::trunc);
    string s="Hello World";
    for(char c:s){ f.put(c); cout<<f.tellp()<<" "; }
    f.seekp(6); f<<"C++  ";
    f.close();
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