#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
#include<queue>
using namespace std;
void solve(){
	int R,C;
	cin>>R>>C;
	vector<vector<char>>arr(R,vector<char>(C));
	queue<pair<int,int>>q;
	for(int r=0;r<R;r++){
		for(int c=0;c<C;c++){
			string x;
			cin>>x;
			arr[r][c]=x[0];
			if(arr[r][c]=='R'){q.push({r,c});}
		}
	}
	int dir[8][2]={{-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1}};
	int s=0;
	bool found =false;
	while(!q.empty()){
		int a=q.size();
		s++;
		for(int i=0;i<a;i++){
			auto[x,y]=q.front();
			q.pop();
			for(auto [dx,dy]:dir){
				int nx=x+dx;
				int ny=y+dy;
				if(nx<R&&ny<C&&nx>=0&&ny>=0&&arr[nx][ny]!='1'){
					if(arr[nx][ny]=='C'){
						cout<<s;
						return;
					}
					q.push({nx,ny});
				}
			}
		}
	}
	if(!found){
		cout<<-1;
	}
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int tc=1;
	while(tc--){
		solve();
	}
    return 0;
}
