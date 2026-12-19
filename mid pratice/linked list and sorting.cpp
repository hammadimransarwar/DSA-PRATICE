#include<iostream>
using namespace std;
class node{
  public:
  int data;
  node *next;	
};
class single_list{
	public:
		node *head=NULL;
		node *tail=NULL;
		void append_at_end(int val){
			node *new_node=new node;
			new_node->data=val;
			new_node->next=NULL;
			if(head==NULL){
				head=tail=new_node;
			}
			else{
				tail->next=new_node;
				tail=new_node;
			}
		}
		void insert_at_pos(int val,int pos){
			if(pos<0){
				cout<<"Invalid pos"<<endl;
			}
			node *temp=head;
			node *new_node=new node;
			new_node->data=val;
			if(pos==0){
				new_node->next=head;
				head=new_node;
				return;
			}
			for(int i=0;i<pos-1&&temp!=NULL;i++){
				temp=temp->next;
			}
			if(temp==NULL) cout<<"Invalid pos"<<endl;
			else{
				new_node->next=temp->next;
				temp->next=new_node;
				if(new_node->next==NULL) tail=new_node;
			}
		}
		void insert_at_head(int val){
			node *new_node=new node;
			new_node->data=val;
			if(head==NULL) new_node->next=NULL;
			else new_node->next=head;
			head=new_node;
		}
		int size(){
			node *temp=head;
			int i=0;
			while(temp!=NULL){
				temp=temp->next;
				i++;
			}
			return i;
		}
		void display(){
			if(head==nullptr){
				cout<<"List is empty"<<endl;
				return;
			}
			node *temp=head;
			while(temp!=NULL){
				cout<<temp->data<<' ';
				temp=temp->next;
			}
			cout<<endl;
		}
		void reverse(){
			node *current=head,*next=nullptr,*pre=nullptr;
			while(current!=NULL){
				next=current->next;
				current->next=pre;
				pre=current;
				current=next;
			}
			head=pre;
		}
		void rec_reverse(node *current,node *pre){
			if(current==NULL){
				tail=head;
				head=pre;
				return;
			}
			node *next=current->next;
			current->next=pre;
			rec_reverse(next,current);
			}
			void remove_at_pos(int pos){
				if(head==NULL){
					cout<<"Empty nothing to be remove"<<endl;
					return;
				}
				node *temp=head;
				if(pos==0){	
					head=head->next;
					delete temp;
					temp=head;
					return;
				}
				else{
					int i=0;
					while(i<pos-1&&temp!=NULL){
						temp=temp->next;
						i++;
					}
					if(temp==NULL){
						cout<<"Invalid position"<<endl;
						return;
					}
					else{
					node *del=temp->next;
					if(temp->next!=NULL) temp->next=temp->next->next;
					else 
					temp->next=NULL;
					delete del;
					if(temp->next == NULL)
					tail = temp;
					}
				}	
			}
			node* search_(int val){
				if(head==NULL){
					cout<<"Empty"<<endl;
					return nullptr;
				}
				node *temp=head;
				while(temp!=NULL){
					if(temp->data==val){
						return temp;
					}
					temp=temp->next;
				}
				cout<<"Not found"<<endl;
		    	return NULL;
			}
			void remo_dup(){
				if(head==NULL){
					cout<<"Empty"<<endl;
					return;
				}
				node *temp=head,*temp2,*pre;
				while(temp!=NULL){
					pre=temp;
					temp2=temp->next;
					while(temp2!=NULL){
						if(temp2->data==temp->data){
							node *del=temp2;
							pre->next=temp2->next;
							delete temp2;
							temp2=pre->next;
						}
						else{
							pre=temp2;
							temp2=temp2->next;
						}
					}
					temp=temp->next;
					if(temp==NULL){
						tail=pre;
					}
				}
			}
	void bubble_sort(){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		bool swapped=true;
		node *temp,*last=NULL;
		int tempor;
		while(swapped){
			swapped=false;
			temp=head;
			while(temp->next!=NULL){
				if(temp->data>temp->next->data){
					tempor=temp->data;
					temp->data=temp->next->data;
					temp->next->data=tempor;
					swapped = true;
				}
				temp=temp->next;
			}
			last=temp;
		}
	}
	void selection_sort(){
		if(head==NULL){
			cout<<"empty"<<endl;
			return;
		}
		node *temp=head,*temp2;
		node *min;
		int tempor;
		while(temp->next!=NULL){
			min=temp;
			temp2=temp->next;
			while(temp2!=NULL){
				if(temp2->data<min->data) min=temp2;
				temp2=temp2->next;
			}
			if(temp!=min){
				tempor=min->data;
				min->data=temp->data;
				temp->data=tempor;
			}
			temp=temp->next;
		}
	}
	node* middle_node(){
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
	 node *slow=head,*fast=head;
	 while(fast!=NULL&&fast->next!=NULL){
	 	slow=slow->next;
	 	fast=fast->next->next;
	 	if(slow==fast) return true;
	 }
	 return false;	
	}
	node* get_tail(){
		return tail;
	}
};
int main(){
	single_list l1;
	l1.append_at_end(12);
	l1.append_at_end(13);
	l1.append_at_end(34);
	l1.append_at_end(1);
	l1.append_at_end(23);
	l1.display();
//	  l1.insert_at_pos(23,1);
//    l1.display();
//    l1.reverse();
//    cout<<"reverse"<<endl;
//    l1.rec_reverse(l1.head,NULL);
//    l1.display();
//    cout<<"removing"<<endl;    
//    l1.remove_at_pos(0);
//    l1.display();
    cout<<"Removing dup"<<endl;
    l1.remo_dup();
    l1.display();
//   l1.bubble_sort();
    l1.selection_sort();
    l1.display();
}