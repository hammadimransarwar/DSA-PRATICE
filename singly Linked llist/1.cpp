#include<iostream>
using namespace std;
typedef struct Node{
	int data;
	struct Node* next;
}Node;
 Node *head=NULL;
void append(int data){
	Node *temp,*tofind_Last;
	if(head==NULL){
		temp=new Node;
		head=temp;
		temp->data=data;
		temp->next=NULL;
	}
	else{
		temp=new Node;
		tofind_Last=head;
		while(tofind_Last->next!=NULL){
			tofind_Last=tofind_Last->next;
		}
		tofind_Last->next=temp;
		temp->data=data;
		temp->next=NULL;
	}
}
void insert(int pos,int value){
	if(head==NULL){
		cout<<"List is empty"<<endl;
		return;
	}
	else{
		Node *new_,*temp=head;
		new_=new Node;
		if(pos==0){
		new_->data=value;
		new_->next=head;
		head=new_;
		return;
		}
		for(int i=0;i<pos-1;i++){
		temp=temp->next;	
		}
		new_->data=value;
		new_->next=temp->next;
		temp->next=new_;
	}
} 
void delete_(int data){
	if(head==NULL){
		cout<<"list is empty"<<endl;
		return;
	}
	if(head->data==data){
	  Node* delete_head=head;
	  head=head->next;
	  delete delete_head;
	  return;	
	}
	else{
		Node *temp,*Move_before;
		temp=head;
		while(temp!=NULL&&temp->data!=data){
			temp=temp->next;
		}
		if(temp==NULL){
			cout<<"List does not have that value"<<endl;
			return;
		}
		else{
			Move_before=head;
			while(Move_before->next!=temp){
				Move_before=Move_before->next;
			}
			Move_before->next=temp->next;
			delete temp;
		}
    }
}
int search(int val){
	if(head==NULL){
		cout<<"List is empty"<<endl;
        return -1;	
	}
 	else{
		int i=0;
		Node *temp=head;
		while(temp!=NULL){
			if(temp->data==val){
				return i;
			}
			temp=temp->next;
			i++;
		}
		return -1;
	}
}
void update(int pos,int val){
	if(head==NULL){
		cout<<"List is empty"<<endl;
		return ;
	}
	else{
		Node *temp=head;
		for(int i=0;i<pos&&temp!=NULL;i++){
			temp=temp->next;
		}
		if(temp->next==NULL){
			cout<<"Out of range"<<endl;
		}
		temp->data=val;
	}
}
int size(){
	int c=0;
	Node *temp=head;
	while(temp!=NULL){
		c++;
		temp=temp->next;
	}
	return c; 
}
void display(){
	if(head==NULL){
		cout<<"list is empty"<<endl;
		return;
	}
	Node *display_data;
	display_data=head;
	while(display_data!=NULL){
		cout<<display_data->data<<' ';
		display_data=display_data->next;
	}
}
int max(){
	int max=-23223;
	Node *temp=head;
	while(temp!=NULL){
		if(temp->data>max) max=temp->data;
		temp=temp->next;
	}
	return max;
}
void reverse(){
	Node *current=head,*next=NULL,*pre=NULL;
	while(current!=NULL){
		next=current->next;
		current->next=pre;
		pre=current;
		current=next;
	}
	head=pre;
}
void remove_dup(){
	Node *temp=head,*checker;
	if(head==NULL){
		cout<<"List is empty"<<endl;
		return;
	}
	while(temp!=NULL){
		checker=temp;
		while(checker!=NULL){
			if(checker->data==temp->data&&temp!=checker){
				Node *found=checker,*previous=temp;
				while(previous->next!=checker){
					previous=previous->next;
				}
				if(checker->next==NULL){
					previous->next=NULL;
				}
				else{
					previous->next=checker->next->next;
				}
				delete checker; 
				checker=previous;
			}
			else  
			 checker=checker->next;
	}
	temp=temp->next;
	}
}
void recursive_display(Node *head){
	if(head==NULL){
		return;
	}
	cout<<head->data<<' ';
	recursive_display(head->next);
}
void rec_reverse(Node *&current,Node *pre){
	Node *next;
	if(current==NULL){
		head=pre;
		return;
	}
	next=current->next;
	current->next=pre;
	rec_reverse(next,current); 
}
void recursive_display_forward(Node *current){
	if(current==NULL){
		return;
	}
	cout<<current->data<<' ';
	recursive_display_forward(current->next);
}
void recursive_display_reverse(Node *current){
	if(current==NULL){
		return;
	}
	recursive_display_reverse(current->next);
	cout<<current->data<<' ';
}
void second_recursive_rev(Node *&current){
	Node *temp=current;
	if(temp->next==NULL){
		head=current;
		return;
	}
	second_recursive_rev(temp->next);
	temp->next->next=temp;
	temp->next=NULL;
	
}
int main(){
	cout<<"\n1.\nAppending lists"<<endl;
	append(3);
	append(5);
	append(7);
	append(8);
	cout<<"After appending list is"<<endl;
	recursive_display_forward(head);
	cout<<endl;
	recursive_display_reverse(head);
	cout<<endl;
	
	//recursive_display(head);
//	display();
//	cout<<"\n2.\nDeleting one element "<<endl;
//	delete_(3);
//	delete_(7);
//	cout<<"after deleting two known element"<<endl;
//	display();
//	cout<<"\ndeleting not element founding "<<endl;
//	delete_(3);
//	cout<<"\n3.\nAfter inserting values at head"<<endl;
//	insert(0,2);
//	display();
//	cout<<"After inserting pos at a random pos say 3"<<endl;
//	insert(3,5);
//	display();
//	cout<<"\n4.\nsearching for 2 and 7"<<endl;
//	cout<<"value not found -1 and else index: "<<search(2)<<' '<<search(7)<<endl;
//	cout<<"\n5.\nUpdatong value at index 0 to 7"<<endl;
//	update(0,7);
//	display();
//	cout<<"\n6.\nThe size of linked list: "<<size()<<endl;
//	cout<<"\n7.\nThe max element is: "<<max()<<endl;
//	cout<<"\n8.\nRemoving duplicates"<<endl;
//	remove_dup();
//	display();
    cout<<"\n9.\nafter reversing"<<endl;
    Node *curr=head;
    second_recursive_rev(curr);
    //rec_reverse(head,NULL);
//	reverse();
	recursive_display(head);
}