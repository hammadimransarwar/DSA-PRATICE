#include<iostream>
using namespace std;
class node{
  public:
  int data;
  node *pre;
  node *next;	
};
class doubly_List{
	public:
	node *head=NULL;
	node *tail=NULL;
	void append(int val){
		node *new_node=new node;
		new_node->data=val;
		new_node->next=NULL;
		if(head==NULL){
			new_node->pre=NULL;
			tail=head=new_node;		
		}
		else{
			new_node->pre=tail;
		    tail->next=new_node;
		    tail=new_node;
		}
	}	
	void display(){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		node *temp=head;
		while(temp!=NULL){
			cout<<temp->data<<' ';
            temp=temp->next;
		}
		cout<<endl;
	}
	void bubble_sort(){
		if(head==NULL){
			cout<<"No sorting"<<endl;
			return;
		}
		node *temp,*last=NULL;
		bool swapped=true;
		while(swapped){
			temp=head;
			swapped=false;
			while(temp->next!=last){
			   if(temp->next->data>temp->data){
			    swap(temp->data,temp->next->data);
			    swapped=true;
			}
			    temp=temp->next;
			}
			last=temp;
		}
	}
	void selection_sort(){
		if(head==NULL){
			cout<<"No sorting"<<endl;
			return;
		}
		node *temp=head,*temp_next,*max;
		while(temp!=NULL){
			max=temp;
			temp_next=temp->next;
			while(temp_next!=NULL){
				if(temp_next->data>max->data) max=temp_next;
				temp_next=temp_next->next;
			}
			if(temp!=max){
				swap(temp->data,max->data);
			}
			temp=temp->next;
		}
	}
	void insertion_sort(){
		if(head==NULL){
			cout<<"Nothing to be sorted"<<endl;
			return;
		}
		node *temp=head->next,*temp_pre;
		while(temp!=NULL){
			temp_pre=temp;
		}
	}
};
int main(){
	doubly_List l1;
	l1.append(12);
	l1.append(-2);
	l1.append(-13);
	l1.append(33);
	l1.display();
	cout<<"after sorting"<<endl;
	l1.selection_sort();
	l1.display();
}