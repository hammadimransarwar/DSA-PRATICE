#include<iostream>
using namespace std;
class node{
	public:
	int data;
	node *next;
};
class Queue{
	public:
	node *front=nullptr;
	node *rear=NULL;
	void enqueue(int val){
		node *n_node=new node;
		n_node->data=val;
		n_node->next=NULL;
		if(front==NULL) {
		front = n_node;
		}
		if(rear!=NULL) rear->next=n_node;
		rear=n_node;
	}
	void dequeue(){
		if(front==NULL) return;
		node *del=front;
		front=front->next;
		if(front==NULL){
			rear=NULL;
		}
		delete del;
	}
	int isEmpty(){
		return front==NULL;
	}
	int peek(){
		if(front!=NULL) return front->data;
		else return -1;
	}
	void display(){
		if(front==NULL) {
			cout<<"empty"<<endl;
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
	q1.display();
	cout<<"1.Appending 1 5 7 and 88 in queue..........."<<endl;
	q1.enqueue(1);
    q1.enqueue(5);
    q1.enqueue(7);
    q1.enqueue(88);
    cout<<"\n2.Displaying after appending..............."<<endl;
    q1.display();
    cout<<"\n3.Removing elements from queue one by one"<<endl;
    q1.dequeue();
    q1.display();
    q1.dequeue();
    q1.display();
    q1.dequeue();
    q1.display();
    q1.dequeue();
    q1.display();
    
}