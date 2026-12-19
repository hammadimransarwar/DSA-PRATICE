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
	head=node;
	return;
}
    doubly_Node *node=new doubly_Node;
    doubly_Node *temp=head;
    while(temp->next!=NULL){
      temp=temp->next;
	}
	temp->next=node;
	node->data=val;
	node->next=NULL;
	node->pre=temp;
}
void reverseDoubly(doubly_Node* &head) {
    if (head == NULL) return;   // list is empty, nothing to reverse

    doubly_Node* current = head;
    doubly_Node* temp = NULL;

    while (current != NULL) {
        temp = current->pre;
        current->pre = current->next;
        current->next = temp;

        current = current->pre;
    }

    head = temp->pre;  // new head
}
int search(doubly_Node* head,int tar){
	if(head==NULL){
		cout<<"The list is empty"<<endl;
		return -1;
	}
	doubly_Node *searcher=head;
	int i=0;
	while(searcher!=NULL){
		if(searcher->data==tar){
			return i;
		}
		searcher=searcher->next;
		i++;
	}
	return -1;
}
void delete_(doubly_Node * &head,int val){
	if(head==NULL){
		cout<<"The list is empty"<<endl;
		return;
	}
	else{
		if(head->data==val){
			doubly_Node *temp=head;
			head=head->next;
		if(head!=NULL)	head->pre=NULL;
			delete temp;
			return;
		}
		doubly_Node *temp=head;
		while(temp!=NULL){
			if(temp->data==val){
				break;
			}
			temp=temp->next;
		}
		if(temp==NULL){
			cout<<"Value not found"<<endl;
			return;
		}
		doubly_Node *temp_after=temp->next,*temp_pre=temp->pre;
		temp_pre->next=temp->next;
		if(temp_pre->next!=NULL) temp_after->pre=temp_pre;
		delete temp;
	}
}
int size(doubly_Node *head){
	doubly_Node *temp=head;
	int i=0;
	while(temp!=NULL){
		i++;
		temp=temp->next;
	}
	return i;
}
void update(doubly_Node* &head,int pos,int new_val){
	if(head==NULL){
		cout<<"list is empty"<<endl;
		return;
	}
	if(pos>=size(head)){
		cout<<"Not valid pos"<<endl;
		return;
	}
	int i=0;
	doubly_Node *temp=head;
	while(temp!=NULL){
		if(i==pos){
			temp->data=new_val;
			return;
		}
		i++;
		temp=temp->next;
	}
}
void insert(doubly_Node* &head,int pos,int val){
	if(head==NULL){
		cout<<"List is empty"<<endl;
		return;
	}
	if(pos>size(head)){
		cout<<"not valid position enter from 0 to"<<size(head)-1<<endl;
		return;
	}
	doubly_Node *temp=head,*temp_pre;
	doubly_Node *new_node=new doubly_Node;
	if(pos==0){
		new_node->data=val;
		new_node->pre=NULL;
		new_node->next=head;
		head->pre=new_node;
		head=new_node;  
		return; 
	}
	if(pos==size(head)){
		new_node->data=val;
		new_node->next=NULL;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		new_node->pre=temp;
		temp->next=new_node;
		return;
	}
	 for(int i=0;i<pos;i++){
		temp=temp->next;
	 }
	 new_node->data=val;
	    new_node->pre=temp->pre;
	    new_node->next=temp;
	    temp_pre=temp->pre;
	    temp->pre=new_node;
	    temp_pre->next=new_node;
	    return;
}   
void display(doubly_Node* &head){
	if(head==NULL){
	cout<<"List is empty"<<endl;
	return;
}
    else{
    doubly_Node *temp=head;
    while(temp!=NULL){
    	cout<<temp->data<<' ';
    	temp=temp->next;
	}
	}
}
int get(doubly_Node *head,int pos){
	if(head==NULL){
	cout<<"List is empty"<<endl;
	return -1;
}
else{
    doubly_Node *temp=head;
    for(int i=0;i<pos;i++){
    	temp=temp->next;
	    if(temp==NULL){
		   cout<<"Not valid positon out of bound"<<endl;
		   return -1;
	      }
	   }
	return temp->data;
	}
}
void clear(doubly_Node *&head){
	doubly_Node *temp=head,*next;
	while(temp!=NULL){
		next=temp->next;
		delete temp;
		temp=next;
	}
	head=NULL;
	cout<<"List is cleared"<<endl;
}
void recursive_display(doubly_Node *head){
	if(head==NULL){
		return;
	}
	cout<<head->data<<' ';
	recursive_display(head->next);
}
void recursive_reverse(doubly_Node *&head,doubly_Node*current,doubly_Node *pre){
	if(current==NULL){
		head=pre;
		return;
	}
	doubly_Node *temp;
	temp=current->pre;
	current->pre=current->next;
	current->next=temp;
	temp=current;
	current=current->pre;
	recursive_reverse(head,current,temp);
}
int main(){
	doubly_Node *l1=NULL;
	cout<<"\n1.\nApending nodes"<<endl;
	append(l1,7);
	append(l1,9);
	append(l1,12);
	append(l1,4);
	append(l1,11);
	append(l1,32);
	recursive_display(l1);
//	display(l1);
//	cout<<"\n2.\nsearching for 7 and 3: "<<search(l1,7)<<' '<<search(l1,3)<<endl;
//	cout<<"\n3.\nAfter deleting 7(head) and 9(non_head)"<<endl;
//	delete_(l1,7);
//	delete_(l1,9);
//	display(l1);
//	cout<<"\n4.\nSize of doubly_linked list is: "<<size(l1)<<endl;
//	cout<<"\n5.\nUpdate value at position head(0) and non head(3)"<<endl;
//	update(l1,0,19);
//    update(l1,3,87);
//    display(l1);
//    cout<<"\n6.\nafter inserting val at head becomes 19 to 12 head and insert at 2nd position 24 and insert at tail"<<endl;
//    insert(l1,0,12);
//    insert(l1,2,24);
//    insert(l1,6,44);
//    display(l1);
     cout<<"\n8.\nAfter reversing"<<endl;
     recursive_reverse(l1,l1,NULL);
//    reverseDoubly(l1);
      display(l1);
//    cout<<"\n8.\nAfter clearing"<<endl;
//    clear(l1);
//    display(l1);
}

