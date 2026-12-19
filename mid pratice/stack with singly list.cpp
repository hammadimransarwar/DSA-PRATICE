#include<iostream>
using namespace std;
class Node{
	public:
	int data;
	Node *next;
};
class stack{
	public:
	Node *head=NULL;
  void push(int val){
  	Node *New=new Node;
    New->data=val;
    New->next=head;
    head=New;
  }
  void pop(){
  	if(head==NULL){
  		cout<<"Empty nothing to pop"<<endl;
  		return;
	  }
  	Node *New=head;
    head=head->next;
    delete New;
  }
  bool IsEmpty(){
  	return head==NULL;
  }
  int size(){
  	int i=0;
  	Node *temp=head;
  	for(;temp!=NULL;temp=temp->next){
  		i++;
	  }
	  return i;
  }
  void display(){
  	if(head==NULL){
  		cout<<"Stack is Empty"<<endl;
  		return;
	  }
  	Node *temp=head;
  	while(temp!=NULL){
  		cout<<temp->data<<' ';
  		temp=temp->next;
	  }
	  cout<<endl;
  }	
};
int main(){
    stack s1;
	s1.push(22);
	s1.push(23);
	s1.push(24);
	s1.display();
	s1.pop();
	s1.display();
	s1.pop();
	s1.display();
	s1.pop();
	s1.display();	
}