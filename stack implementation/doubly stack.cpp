#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *next;
	Node *pre;
};
void push(Node *&s1,int x){
	Node *n_node=new Node;
	n_node->pre=NULL;
	n_node->data=x;
	n_node->next=s1;
	if (s1 != NULL) // only set previous if stack not empty
    s1->pre=n_node;
	s1=n_node;
}
void pop(Node *&s1){
	if(s1==NULL) return;
	Node *Del_Node=s1;
	s1=s1->next;
	if(s1!=NULL)s1->pre=NULL;
	delete Del_Node;
}
int top(Node *s1){
    if(s1==NULL) return -1;
	return s1->data;	
}
bool isempty(Node *s1){
	return s1==NULL;
}
void display(Node *s1){
	while(s1!=NULL){
		cout<<s1->data<<' ';
		s1=s1->next;
	}
	cout<<endl;
}
int main(){
    Node *s1=NULL,*s2=NULL;
    push(s1,10);
    push(s1,20);
    push(s1,98);
    display(s1);
    pop(s1);
    pop(s1);
    push(s1,123);
    display(s1);
}