#include<iostream>
#include<queue>
using namespace std;
class edge{
   public:
   	char dest;
   	int weight;
   	int priority;
   	edge* next;
   	edge* pre;
};
class vertex{
   public:
    char name;
    edge *edgehead;
    vertex* next;
    vertex *pre;
    bool visited;
    vertex(){
    	name='0';
    	next=pre=nullptr;
		edgehead=nullptr;
    	visited=false;
	}
};
class graph{
	public:
	vertex *head;
	graph(){
		head=nullptr;
	}
	vertex* findvertex(char c){
		if(head==NULL) return NULL;
		vertex* temp=head;
		while(temp){
			if(temp->name==c) return temp;
			temp=temp->next;
		}
		return temp;
	}
	void add_vertex(char c){
		vertex* new_vertex=new vertex;
		new_vertex->name=c;
		new_vertex->edgehead=nullptr;
		new_vertex->next=nullptr;
		if(head==NULL){
		head=new_vertex;	
		new_vertex->pre=nullptr;
		return;
		}
		vertex *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=new_vertex;
		new_vertex->pre=temp;
		}
		void add_edge(char s,char d,int weight,int priority){
			vertex *source=findvertex(s);
			if(source==NULL) return;
			edge* new_edge=new edge;
			new_edge->dest=d;
			new_edge->weight=weight;
			new_edge->priority=priority;
			new_edge->next=NULL;
			
		
			if(source->edgehead==nullptr){
				source->edgehead=new_edge;
				new_edge->pre=nullptr;
		    
		    else{
		    	edge* temp=source->edgehead;
		    	while(temp->next!=NULL){
		    		temp=temp->next;
				}
				new_edge->pre=temp;
				temp->next=new_edge;
			}
	}
	void print(){
		vertex *v=head;
		while(v){
			cout<<"vertex "<<v->name<<" Have edges";
			edge *e=v->edgehead;
			while(e){
				cout<<e->dest<<' ';
				e=e->next;
			}
			cout<<endl;
			v = v->next; 
		}
	}
	void reset_flag(){
		vertex *v=head;
		while(v!=NULL){
			v->visited=false;
			v=v->next;
		}
	}
	void bfs(){
		if(head == NULL) return;
		queue<vertex*>q;
		vertex *v=head;
		q.push(v);
		v->visited=true;
		while(q.size()>0){
			vertex* v=q.front();
			q.pop();
			cout<<v->name<<' ';
			edge *e=v->edgehead;
			while(e){
			   vertex* dest=findvertex(e->dest);
			   if(dest->visited==false){
			   	q.push(dest);
			   	dest->visited=true;
			   }
			   e=e->next;		    
			   }
		}
		
	}
	void dfs(char c){
		vertex *v=findvertex(c);
		if(v==NULL||v->visited==true) return;
		cout<<v->name<<' ';
		v->visited=true;
		edge *e=v->edgehead;
		while(e){
		    vertex *des=findvertex(e->dest);
		    dfs(des->name);
		    e=e->next;
		}
	}
};
int main(){
	
}