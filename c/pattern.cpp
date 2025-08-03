#include<iostream>
using namespace std;
int main(){

      string s="hello";
        int sum=0;
        for(int i=0;i<s.length();i++){
            int s1=int(s[i])-int(s[i+1]);
            cout<<s1<<endl;
            if(s1<0){
                s1=-s1;
            }
            sum=sum+s1;
            
        }
        cout<<sum;
    }
