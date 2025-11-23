#include<bits/stdc++.h>
#include<stdio.h>
#include<iostream>

bool solve(int x,int a, int n, int z){
    ( x == (a*n+z)) ? return true : return false ;
}

bool isdivisble(int n , int z){
    (n%z==0) ? return true : return false ;
}

int main(){
    int a,x ;
    cout<<"Enter the value of x";
    cin>>x;
    cout<<"Enter the value of a";
    cin>>a;
    for(int n = 1;n<=x;n++){
        for(int z = 1;z<=n;z++){
            if(solve(x,a,n,z) && isdivisble(n,z)){
                cout<<n<<a<<x<<z;
            }
        }
    }
}
