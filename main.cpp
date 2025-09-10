/*
Given array of N integers.Given Q query and in each query given 
L & R Print sum of that array elements from L to R. 
(L and R included)
Contraints:
1<= Q <=10^5
1<= N <=10^7
1<=a[i]<10^9
1<=L,R<=N
*/ 
int const N=1e7+10;
int pfs[N];
#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
int x=5;
int a[n];
cout<<pfs[2]<<endl; //All globally declared arrays are filled with 0
for(int i=1;i<=n;i++){
    cin>>a[i];
    pfs[i]=pfs[i-1]+a[i];
}
int q;
cin>>q;
while(q--){
    int l,r;
    cin>>l>>r;
    cout<<pfs[r]-pfs[l-1]<<endl;
}

}