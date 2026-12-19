#include<iostream>
#include <vector>
#include<queue>
using namespace std;
class Graph{
	public:
	vector<vector<int>>graph;
	int V;
	Graph(int Ver){
		V=Ver;
		graph.resize(V);
	}
	void add_Vector(){
		graph.push_back(vector<int>());
		V++;
	}
	void add_edges(int u,int v){
		graph[u].push_back(v);
		graph[v].push_back(u);
	}
	void print_Graph(){
		for(int i=0;i<graph.size();i++){
			cout<<"Vertix "<<i+1<<": ";
			for(int j=0;j<graph[i].size();j++){
				cout<<graph[i][j]<<' ';
			}
			cout<<endl;
		}
	}
	void bsfs(){
		vector<bool>visited(V,false);
		int i,j;
		queue<int>q;
	    q.push(0);
	    visited[0]=true;
	    while(q.size()>0){
	    	int vertix=q.front();
	    	q.pop();
	    	cout<<vertix<<' ';
	    	for(int i=0;i<graph[vertix].size();i++){
	    		int neighbour=graph[vertix][i];
	    		if(!visited[neighbour]){
	    			q.push(neighbour);
	    			visited[neighbour]=true;
				}
			}
		}
	    
	}
	void dfs(int s,vector<bool>&isvisited){
		cout<<s<<' ';
		isvisited[s]=true;
		for(int i=0;i<graph[s].size();i++){
			int neighbour=graph[s][i];
			if(isvisited[neighbour]!=true){
				dfs(neighbour,isvisited);
			}
		}
	}
};
int main(){
	int vert,ed;
	int u,v;
	int i;
	cout<<"Enter the number of vertices"<<endl;
	cin>>vert;
	Graph g1(vert);
	cout<<"Enter the number of edges"<<endl;
	cin>>ed;
	for(i=0;i<ed;i++){
		cout<<"Enter u and v vertices"<<endl;
		cin>>u>>v;
		g1.add_edges(u,v);
	}
	g1.print_Graph();
}