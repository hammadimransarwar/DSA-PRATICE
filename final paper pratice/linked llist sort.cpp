#include<iostream>
using namespace std;
class node{
   public:
   node *next;
   int data;
   node(int val){
   	data=val;
   	next=NULL;
   }	
};
class linked_list{
	public:
		node *head=NULL;
		node *tail=NULL;
		void append(int val){
			node *p=new node(val);
			p->data=val;
			if(head==NULL){
				head=tail=p;
				return;
			}
		    tail->next=p;
		    tail=tail->next;
		}
		node *partition(node *s,node *e){
			if(s==e||s==NULL) return NULL;
			node *point=s,*pivot=e;
			node *i=s;
			while(i!=e){
				if(i->data<pivot->data){
					swap(i->data,point->data);
					point=point->next;
				}
				i=i->next;
			}
			swap(pivot->data,point->data);
			return point;
		}
		node *get_at_end(node *s,node *e){
			if(s==NULL) return NULL;
			while(s->next!=e){
				s=s->next;
			}
			return s;
		}
		void quick_sort(node *s,node *e){
			if(s==NULL||s==e||s->next==NULL) return;
			node *pivot=partition(s,e);
			node *pre_pivot=get_at_end(s,pivot);
			quick_sort(s,pre_pivot);
			quick_sort(pivot->next,e);
		}
		// merge sort
		node *mid(node *s){
			node *slow=s,*fast=s->next;
			while(fast!=NULL&&fast->next!=NULL){
				slow=slow->next;
				fast=fast->next->next;
			}
			return slow;
		}
		node* merge(node *left,node *right){
			if(left==NULL) return right;
			if(right==NULL) return left;
			node *dummy=new node(-1);
			node *tail=dummy;
			while(left!=NULL&&right!=NULL){
				if(left->data<right->data){
					tail->next=left;
					left=left->next;
				}
				else{
					tail->next=right;
					right=right->next;
				}
				tail=tail->next;
			}
			while(left!=NULL){
				tail->next=left;
				left=left->next;
				tail=tail->next;
			}
			while(right!=NULL){
				tail->next=right;
				right=right->next;
				tail=tail->next;
			}
			return dummy->next;
		}
		node* merge_sort(node *s){
			if(s==NULL||s->next==NULL) return s;
			node *m=mid(s);
			node *m_next=m->next;
			m->next=NULL;
			node* left=merge_sort(s);
			node* right=merge_sort(m_next);
			node *res=merge(left,right);
			return res;
		}
		//merge sort ilterative list
node* merge_ilterative(node *left,node *right){
	if(left==NULL) return right;
	if(right==NULL) return left;
	node *dummy=new node(-100);
	node *tail=dummy;
	while(left!=NULL&&right!=NULL){
		if(left->data<right->data){
			tail->next=left;
			left=left->next;
		}
		else{
			tail->next=right;
			right=right->next;
		}
		tail=tail->next;
	}
	while(left!=NULL){
		tail->next=left;
		left=left->next;
		tail=tail->next;
	}
	while(right!=NULL){
		tail->next=right;
		right=right->next;
		tail=tail->next;
	}
	return dummy->next;
}
int find_length(node *s){
	int count=0;
	while(s!=NULL){
		s=s->next;
		count++;
	}
	return count;
}
node* split(node *curr,int size){
	node *temp=curr;
	int i=1;
	while(i<size&&curr->next){
		curr=curr->next;
		i++;
	}
	node *second=curr->next;
	curr->next=NULL;
	return second;
}
node* merge_sort_ilterative_list(node *s){
	    node *curr=head;
	    int n=find_length(s);
	    node *dummy=new node(0);
       	dummy->next=head;
	    for(int i=1;i<n;i=i*2){
	    	tail=dummy;
       	    node *curr=dummy->next;
       	    while(curr!=NULL){
       	    	node *left=curr;
       	    	node *right=split(left,i);
       	    	curr=split(right,i);
       	    	tail->next=merge_ilterative(left,right);
       	    	while(tail->next!=NULL) tail=tail->next;
			   }
		}
		return dummy->next;
}
		void print(){
			if(head==NULL) return;
			node *temp=head;
			while(temp!=NULL){
				cout<<temp->data<<' ';
				temp=temp->next;
			}
			cout<<endl;
		}
};
int main(){
	linked_list l1;
	l1.append(1);
	l1.append(129);
	l1.append(23);
	l1.append(10);
	l1.append(100);
	l1.print();
//	l1.head=l1.merge_sort(l1.head);
//	l1.print();
    l1.quick_sort(l1.head,l1.tail);
    l1.print();
	
}