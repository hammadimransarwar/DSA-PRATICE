#include<iostream>
#include<queue>
#include<vector>
using namespace std;
class graph{
	public:
	int V=10;
	int arr[10][10]={0};
	void add_edges(int u,int v){
		if(u>V||v>V||u<1||v<1) return;
		arr[u-1][v-1]=1;
		arr[v-1][u-1]=1;
	}
	void print(){
		for(int i=0;i<V;i++){
			cout<<i+1<<": ";
			for(int j=0;j<V;j++){
				if(arr[i][j]==1) cout<<j<<' ';
			}
			cout<<endl;
		}
	}
	void bfs(int start){
		vector<bool>isvisited(V,false);
		queue<int>q;
		q.push(start);
		isvisited[start]=true;
		while(q.size()>0){
			int vertex=q.front();
			q.pop();
			cout<<vertex<<' ';
			for(int i=0;i<V;i++){
				if(arr[vertex][i]==1&&!isvisited[i]){
				q.push(i);
				isvisited[i]=true;
				}
			}
		}
	}
	void dfs(int s,vector<bool>&visited){
		cout<<s<<' ';
		visited[s]=true;
		for(int i=0;i<V;i++){
			if(arr[s][i]==1&&visited[i]!=1){
				dfs(i,visited);
			}
		}
	}
};
int main(){
	
}