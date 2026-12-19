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
	void insert_pos(int val,int pos){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		node *new_node=new node;
		new_node->data=val;
		if(pos==0){
			new_node->pre=NULL;
			new_node->next=head;
			head=new_node;
			return;
		}
		node *temp=head;
		int i=0;
		while(i<pos-1&&temp!=NULL){
			temp=temp->next;
			i++;
		}
		if(temp==NULL){
			cout<<"Invalid pos"<<endl;
		}
		else{
			new_node->pre=temp;
			new_node->next=temp->next;
			temp->next=new_node;
		}
	}
	void remove_at_pos(int pos){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		if(pos==0){
			node *del=head;
			head=head->next;
			head->pre=NULL;
			delete del;
			return;
		}
		node *temp=head;
		int i=0;
		while(i<pos-1&&temp!=NULL){
			temp=temp->next;
			i++;
		}
		if(temp==NULL||temp->next==NULL) {
		 cout<<"Invalid"<<endl;
		 return;
	    }
	    node *node_del=temp->next;
	    temp->next=temp->next->next;
	    if(temp->next!=NULL) temp->next->pre=temp;
	    delete node_del;
	    if(temp->next==NULL) tail=temp;
	}
	node* middle(){	
	    if(head==NULL){
			cout<<"Empty"<<endl;
			return nullptr;
		}
		node *slow=head,*fast=head;
		while(fast!=NULL&&fast->next!=NULL){
			slow=slow->next;
			fast=fast->next->next;
		}
		return slow;
	}
	bool circular(){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return false;
		}
		node *slow=head,*fast=head;
		while(fast!=NULL){
			slow=slow->next;
			fast=fast->next->next;
			if(slow==fast){
				return true;
			}
		}
		return false;
	}
	void reverse(){
		if(head==nullptr){
			cout<<"Empty"<<endl;
			return;
		}
		node *temp=head,*next,*pre;
		while(temp!=NULL){
			next=temp->next;
			temp->next=temp->pre;
			temp->pre=next;
			pre=temp;
			temp=temp->pre;
		}
		tail=head;
		head=pre;
	}
	void reverse_clean(){
	if(head==nullptr){
			cout<<"Empty"<<endl;
			return;
		}
		node *pre,*temp=head;
		while(temp!=NULL){
			pre=temp->pre;
			temp->pre=temp->next;
			temp->next=pre;
			temp=temp->pre;
		}
		tail=head;
		head=pre;
	}
    void rec_reverse(node *current,node *Pre){
    	if(current==NULL){
    		tail=head;
    		head=Pre;
    		return;
		}
		node *prev=current->pre;
		current->pre=current->next;
		current->next=prev;
		rec_reverse(current->pre,current);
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
	void reverse_display(){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		node *temp=tail;
		while(temp!=NULL){
			cout<<temp->data<<' ';
			temp=temp->pre;
		}
		cout<<endl;
	}
};
int main(){
	doubly_List l1;
	l1.append(12);
	l1.append(22);
	l1.append(44);
	l1.append(33);
	l1.display();
	l1.insert_pos(1,0);
	l1.display();
	l1.insert_pos(-1,5);
	l1.display();
	l1.remove_at_pos(0);
	l1.display();
	l1.remove_at_pos(5);
	l1.remove_at_pos(2);
	l1.display();
//	l1.reverse();
//	l1.display();
    l1.rec_reverse(l1.head,NULL);
    l1.display();
    l1.reverse_display();
}