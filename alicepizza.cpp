""" Alice and bob are batch mates and alice got placed ina well reputed product based company and his friend bob is demanding a 
pizza party from him. ALice is ready for giving party and he ordered N pizzas from the nearest resturant. now pizas can have at most
K different flavours, numbreed from 1 to K such taht ith pizza can have ai flavour 
bob is on dieting and he can only eat pizza of at most k-1 flavours but he can eat as many pizzas of ith flavour and 
he wanted to choose maxium possible pizzas which are in contigous sequence to one another such that all pizzas in sequence
has atmost k-1 flavours.

input = 5 3 ( 6 pizza of 2 distint flavour)
1 1  2 2 1 (ith pizza has flavour ai)

output = 5 """


#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    map<int,int> dummy;
    int n,k ;
    cin>>n>>k;
    vector<int> sample;
    for(int i = 0;i<n;i++){
        cin>>sample[i];
    }
    for(auto i : sample){
        dummy[i]++;
    }
    int sum=0;
    for(auto i : dummy){
        if(k<=0) break;
        else{
            sum = sum + dummy.second;
            k--;
        } 
    }
    cout<<sum;
}