// part A
//q1- 5  7
//q2- set
//q3- o(n)
//q4- standard template library consists of continers ,algrothims,iterator
//q5-push_back()
//q6- 3
//q7--1
//q8- 0(1)
//q9-stack overflow
//q10- pointers ->variable stores a memory address,iterator->بستخدمه عشان اتنقل من  كل عنصر في stl..set,list

      //  -------------------------------------------------------
   //part b
//q1-Array: fixed size,allows duplicates,fast access o(1)
//vector: dynamic size,allows duplicates,fast access o(1)
//set:dynamic size, no allows duplicates,fast access o(log n)
//q2-t repeatedly divides a sorted list in half. It compares the target value to the
//middle element, eliminates the half that cannot contain the target, and repeats the process
//When to use it: Only when the data is sorted
//q3-Recursion:programming technique where a function calls itself to solve a large problem by breaking it down into smaller sub-problems
// base case It is the stopping condition. Without it, the function will call itself indefinitely, causing the program to crash with a Stack Overflow error

       //-------------------------------------------------------------------
//part c
//q1-for(auto&x;v)x++;
//q2- sort 1257
//lower اول عنصر اكبر من 6 او يساويها هيبقي 7
//index 3->3
//q3-10
//q4- 2

     //------------------------------------------------
// part d q1
#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int a[1000];
    int freq[10000];
    for(int i=0;i<n;i++) {
        cin>>a[i];
        freq[a[i]]++;
    }
    for(int i=0;i<n;i++) {
        if (freq[a[i]]=!0) {
            cout <<a[i]<<": "<<freq[a[i]]<<endl;
            freq[a[i]]=0;
        }
    }
}