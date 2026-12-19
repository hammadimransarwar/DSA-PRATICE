#include<iostream>
#define cap 30
using namespace std;
class Node{
	public:
	int data;
	Node *next=NULL;
	Node*pre=NULL;
};
class stack{
   private:
   Node *head;
   public:
   	stack(){
   		head=NULL;
	   }
   void push(int x){
   	Node *new_node=new Node;
   	new_node->data=x;
   	new_node->next=head;
   	new_node->pre=NULL;
   	if(head!=NULL) head->pre=new_node;
   	head=new_node;
   }
   void pop(){
   	if(head==NULL){
   		cout<<"Nothing to pop stack is empty"<<endl;
   		return;
	   }
   	Node *temp=head;
   	if(head->next==NULL) head=NULL;
   	else {
	head=head->next;
   	head->pre=NULL;
   }
   	delete temp;
   }
   bool isempty(){
   	return head==NULL;
   }
  int top(){
   	if(head==NULL){
   		return -1;
	   }
	   return head->data;
   }
   void display(){
   	Node *temp=head;
   	while(temp!=NULL){
   		cout<<temp->data<<' ';
   		temp=temp->next;
	   }
	   cout<<endl;
   }	
};
int main(){
	stack s;
	s.push(12);
	s.push(13);
	s.push(14);
	s.push(142);
	s.push(12);
	s.display();
	s.pop();
	s.display();
	s.pop();
//	s.pop();
//	s.pop();
//	s.display();
//	s.pop();
}