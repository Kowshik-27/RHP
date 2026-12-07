#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>> v(n,vector<char>(m));
    queue<tuple<int,int,int>> q;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>v[i][j];
            if(v[i][j]=='R'){
                q.push({i,j,0});
                v[i][j]='1';
            }
        }
    }
    while(!q.empty()){
        auto [r,c,cnt]=q.front();
        q.pop();
        if(v[r][c]=='C'){
            cout<<cnt<<endl;
            return 0;
        }
        int diff[8][2]={{-1,-1},{-1,0},{-1,1},{0,1},{1,1},{1,0},{1,-1},{0,-1}};
        for(int i=0;i<8;i++){
            int ar=r+diff[i][0],ac=c+diff[i][1];
            if(ar<0 || ar>=n || ac<0 || ac>=m || v[ar][ac]=='1')continue;
            if(v[ar][ac]=='C'){
                cout<<cnt+1<<endl;
                return 0;
            }
            v[ar][ac]='1';
            q.push({ar,ac,cnt+1});
        }
    }
    cout<<-1<<endl;
}