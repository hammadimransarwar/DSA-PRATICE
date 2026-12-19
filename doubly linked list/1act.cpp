#include<iostream>
using namespace std;
typedef struct doubly_Node{
	int data;
	struct doubly_Node* pre;
	struct doubly_Node* next;
}doubly_Node;
void append(doubly_Node* &head,int val){
	if(head==NULL){
	doubly_Node *node=new doubly_Node;
	node->data=val;
	node->next=NULL;
	node->pre=NULL;
	return;
}
    doubly_Node *node=new doubly_Node;
    doubly_Node *temp=head;
    while(temp!=NULL){
      temp=temp->next;
	}
	temp->next=node;
	node->data=val;
	node->next=NULL;
	node->pre=temp;
}
void display(doubly_Node* &head){
	if(head==NULL){
	cout<<"List is empty"<<endl;
}
    else{
    doubly_Node *temp=head;
    while(temp!=NULL){
    	cout<<temp->data<<' ';
	}
	}
}

