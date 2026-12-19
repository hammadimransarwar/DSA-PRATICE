#include<iostream>
using namespace std;
class node{
	public:
	int data;
	node *next;
};
class Queue{
	public:
	node *front=nullptr,*rear=NULL;
	void enqueue(int val){
		node *new_node=new node;
		new_node->data=val;
		new_node->next=NULL;
		if(front==NULL){
			front=rear=new_node;
		}
		else{
			rear->next=new_node;
			rear=new_node;
		}
	}
	void dequeue(){
		if(front==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		node *del_node=front;
		front=front->next;
		if(front==NULL){
			rear=NULL;
		}
		delete del_node;
	}
	int peek(){
	 if(front==NULL){
	 	cout<<"Empty"<<endl;
	 	return -1;
	 }
	 return front->data;	
	}
	bool Isempty(){
		return front==NULL;
	}
	~Queue(){
		while(!Isempty()){
			node *del=front;
			front=front->next;
		    delete del;
		}
	}
	void display(){
		if(front==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		node *temp=front;
		while(temp!=NULL){
			cout<<temp->data<<' ';
			temp=temp->next;
		}
		cout<<endl;
	}
};
int main(){
	Queue q1;
	q1.enqueue(1);
	q1.enqueue(2);
	q1.enqueue(3);
	q1.enqueue(34);
	q1.display();
	q1.dequeue();
	q1.display();
}