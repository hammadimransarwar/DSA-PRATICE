#include<iostream>
using namespace std;
class node{
   public:
    int data;
	node *next;	
	node(int val){
		data=val;
		next=NULL;
	}
};
class linked_list{
	public:
	    node *head=NULL;
 	    node *tail=NULL;
 	void insert(int val){
 		node *p=new node(val);
 		if(head==NULL){
 			head=tail=p;
 			return;
		}
		tail->next=p;
		tail=tail->next;
	 }
	 node* pivot(node *start,node *end){
	 	if(start==NULL||start==end) return NULL;
	 	node* point=start;
	 	node *i;
	 	node *pivot=end;
	 	node *pre_point=NULL;
	 	for(i=start;i!=end;i=i->next){
	 		if(i->data>pivot->data){
	 			swap(point->data,i->data);
	 			pre_point=point;
	 			point=point->next;
			 }
		 }
		 swap(pivot->data,point->data);
		 return pre_point;
	 }
	 void quickSort(node *s,node *e){
	   if(s==NULL||e==NULL||e==s) return;
	   node *pre=pivot(s,e),*piv=NULL;
	   if(pre!=NULL) piv=pre->next;
	   quickSort(s,pre);
	   if(piv!=NULL||piv!=e)
	   quickSort(piv->next,e);
	   
	 }
	 //merge sort
	 node* findmid(node *start){
	 	node *slow=start,*fast=start->next;
	 	while(fast!=NULL&&fast->next!=NULL){
	 	    slow=slow->next;
		    fast=fast->next->next;	
		}
		return slow;
	}
	 node* Merge(node *left,node *right){
	 	if(left==NULL) return right;
	 	if(right==NULL) return left;
	 	node *temp=left,*temp2=right;
	 	node *dummy=new node(-1);
	 	node *tail=dummy;
	 	while(temp!=NULL&&temp2!=NULL){
	 		if(temp->data<temp2->data){
	 			tail->next=temp;
	 			temp=temp->next;
	 			tail=tail->next;
			 }
			 else{
			 	tail->next=temp2;
	 			temp2=temp2->next;
	 			tail=tail->next;
			 }
			 while(temp!=NULL){
			 	tail->next=temp;
	 			temp=temp->next;
	 			tail=tail->next;
			 }
			 while(temp2!=NULL){
			    tail->next=temp2;
	 			temp2=temp2->next;
	 			tail=tail->next;	
			 }
		 }
		 return dummy->next;
	 }
	 node* mergesort(node *s){
	 	if(s==NULL) return s;
	 	node *mid=findmid(s);
	 	node *mid_next=mid->next;
	 	mid->next=NULL;
	 	node* left=mergesort(s);
	 	node* right=mergesort(mid_next);
	 	node *res=Merge(left,right);
	 	return res;
	 }
	void print(){
		if(head==NULL) return;
		node *temp=head;
		while(temp!=NULL){
			cout<<temp->data<<' ';
			temp=temp->next;
		}
	}     
};
int main(){
	linked_list l1;
	l1.insert(11);
	l1.insert(2);
	l1.insert(83);
	l1.insert(4);
	l1.insert(57);
	l1.print();
	cout<<endl;
//	cout<<"Quick Sort"<<endl;
//	l1.quickSort(l1.head,l1.tail);
//	l1.print();
    l1.head=l1.mergesort(l1.head);
    l1.print();
    
}
                      