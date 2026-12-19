#include<iostream>
using namespace std;
class Node{
	public:
    int data;
    Node *next; 
};
class List{
	private:
	Node *head;
	public:	
	List(){
		head=NULL;
	}
	void append(int val){
		Node *n_new=new Node;
		n_new->data=val;
		n_new->next=NULL;
		if(head==NULL){
			head=n_new;
			return;
		}
		Node *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=n_new;
	}
	void insert(int pos,int x){
		if(head==NULL){
			cout<<"list is empty"<<endl;
	        return;
		}
		Node *n_new=new Node;
		n_new->data=x;
		if(pos==0){
			n_new->next=head;
			head=n_new;
		}
		Node *temp=head;
		for(int i=0;i<pos-1;i++){
			temp=temp->next;
		}
		if(temp->next==NULL){
			temp->next=n_new;
			n_new->next=NULL;
		}
		else{
			n_new->next=temp->next;
			temp->next=n_new;
		}
	}
	void delete_node(int pos){
		if(head==NULL){
			cout<<"list is empty"<<endl;
			return;
		}
		if(pos==0){
			Node *del=head;
			head=head->next;
			delete del;
			return;
		}
		Node *temp=head,*pre=NULL;
		for(int i=0;i<pos&&temp!=NULL;i++){
			pre=temp;
			temp=temp->next;
		}
		Node *del=temp;
		pre->next=temp->next;
	}
	void reverse(){
		if(head==NULL){
			return;
		}
		Node *current=head,*next=NULL,*pre=NULL;
		while(current!=NULL){
			next=current->next;
			current->next=pre;
			pre=current;
			current=next;
		}
		head=pre;
	}
	void rec_rev(Node *current,Node *pre){
		if(current==NULL||head==NULL){
			head=pre;
			return;
		}
		Node *next=current->next;
		current->next=pre;
		rec_rev(next,current);
	}
	void display(){
		Node *temp=head;
		while(temp!=NULL){
			cout<<temp->data<<' ';
			temp=temp->next;
		}
		cout<<endl;
	}
	Node* head_(){
		return head;
	}	
};
int main(){
	List l1;
	l1.append(12);
	l1.append(123);
	l1.append(122);
	l1.append(55);
	l1.display();
	l1.reverse();
	l1.display();
	l1.rec_rev(l1.head_(),NULL);
	l1.display();
}