//
// Created by Lenovo on 7/2/2026.
//
#include <bits/stdc++.h>
using namespace std;
int main() {
int n,q;
cin>>n>>q;
int a[100005];
long long prefix[100005];
for(int i=0;i<n;i++) {
    cin>>a[i];
    prefix[i] =prefix[i-1]+a[i];

}
while(q--) {
    int l,r;
    cin>>l>>r;
    cout<<prefix[r]-prefix[l-1]<<endl;
}}