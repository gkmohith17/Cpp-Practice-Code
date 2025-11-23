// return the length of longest prefix and longest suffix

#include<iostream>
#include<string>
using namespace std;

int main(){
    int left, right,count=0;
    string in;
    cin>>in;
    
    int len = 1;
    while(len<=in.length()){
        if(len<=0) break;
        int temp = len;
        left = 0;
        right = in.length()-(len+1);
        while(temp--){
            if(in[left] == in[right]){
                count ++;
                left++;
                right++;
            }
            else{
                count = 0;
                break;
            }       
        }
        len++;   
    }
    cout<<count;
    return 0;
}