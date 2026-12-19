#include<iostream>
using namespace std;
class Node{
 public:	
 int data;
 Node *next;	
};
class Linked_singly_List{
	public:
		Node *head=NULL;
		Node *tail=NULL;
	void append(int data){
		Node *new_=new Node;
		new_->data=data;
		new_->next=NULL;
		if(head==NULL) {
		   head=new_;
		   tail=new_;
	    }
 	    else{
 	    	tail->next=new_;
 	    	tail=new_;
		 }
	}
	void display(){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		Node *temp=head;
		while(temp!=NULL){
			cout<<temp->data<<' ';
			temp=temp->next;
		}
		cout<<endl;
	}
///////////////////////////////////////////////merge sort code ilterative
Node* mergeTwoLists(Node *left,Node *right){
	if(left==NULL) return right;
	if(right==NULL) return left;
	
	Node *temp=right,*temp_2=left;
	Node *dummy=new Node;
	Node *tail=dummy;
	while(temp!=NULL&&temp_2!=NULL){
		if(temp->data<temp_2->data){
			tail->next=temp;
			temp=temp->next;
			tail=tail->next;
		}
		else{
			tail->next=temp_2;
			temp_2=temp_2->next;
			tail=tail->next;
		}
	}
	while(temp!=NULL){
		tail->next=temp;
		temp=temp->next;
		tail=tail->next;
	}
	while(temp_2!=NULL){
		tail->next=temp_2;
		temp_2=temp_2->next;
		tail=tail->next;
	}
	return dummy->next;
}
Node* Mid(Node *start,Node *end){
	Node *slow=start,*fast=start->next;
	while(fast!=end&&fast!=NULL&&fast->next!=NULL&&fast->next!=end){
		slow=slow->next;
		fast=fast->next->next;
	}
	return slow;
}
Node* merge_sort(Node *s,Node *e){
	if (s == nullptr) return nullptr;
	if (s==e) {
    s->next=nullptr;  
    return s;
}
	Node *mid=Mid(s,e);
	Node *mid_next=mid->next;
	mid->next=NULL;
	Node* left=merge_sort(s,mid);
	Node *right=merge_sort(mid_next,e);
	Node *result=mergeTwoLists(left,right);
	return result;
}
// merge sort ilterative
int getListLength(Node *head){
	if(head==NULL) return 0;
	Node *temp=head;
	int i=0;
	while(temp!=NULL){
		temp=temp->next;
		i++;
	}
	return i;
}
Node* split(Node *head,int size){
	if (!head) return NULL;
	Node *temp=head,*next=NULL;
	int i=0;
	while(temp!=NULL&&i<size-1){
		i++;
		temp=temp->next;
	}
	if (temp == nullptr) return nullptr;
	next=temp->next;
	temp->next=NULL;
	return next;
}
Node* mergeSortIterative(){
	Node *dummy=new Node;
	dummy->next=head;
	int length=getListLength(head);
	int step=1;
	while(step<length){
	Node *curr=dummy->next;
	Node *new_head=dummy;
	while(curr){
		Node *left=curr;
		Node *right=split(left,step);
		curr=split(right,step);
		Node *merge=mergeTwoLists(left,right);
		new_head->next=merge;
		while(new_head->next) new_head=new_head->next;
	}
	step*=2;
	}
	return dummy->next;
}
};
int main(){
  Linked_singly_List l1,l2;
  l1.append(6); //6 -> 3 -> 8 -> 1 -> 5 -> 2 -> NULL
  l1.append(3);
  l1.append(8);
  l1.append(1);
  l1.append(5);
  l1.append(2);
  l1.display();
  l1.head=l1.mergeSortIterative();
  l1.display();
}