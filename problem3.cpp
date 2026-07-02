//
// Created by Lenovo on 7/2/2026.
//
#include <bits/stdc++.h>
using namespace std;
int binarysearch(int a[],int n,int target) {
    int l=0;
    int r=n-1;
    while(l<=r) {
        int mid=(l+r)/2;
        if(a[mid]==target){
            return 1;
        }

        if(a[mid]>target) {
            r=mid-1;
        }
        else {
            l=mid+1;
        }
    }
}
int main() {
    int n,q;
    cin>>n>>q;
    int a[100005];

    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    while(q--) {
        int target;
        cin>>target;
        if(binarysearch(a,n,target)==1) {
            cout<<"YES"<<endl;
        }
        else {
            cout<<"NO"<<endl;
        }
    }
}
