#include<iostream>
#include<vector>
using namespace std;

int main(){
    string str;
    cin>>str;
    vector<long long> v(128);
    long long cnt=0;
    for(char ch:str){
        v[ch]++;
        cnt+=v[ch];
    }
    cout<<cnt<<'\n';
}