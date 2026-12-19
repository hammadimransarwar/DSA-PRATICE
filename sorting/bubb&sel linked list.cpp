#include<iostream>
#include<vector>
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
	void bubble_sort(){
		if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		Node *temp;
		bool swapped=true;
		int t;
		while(swapped){
			swapped=false;
			temp=head;
			while(temp->next!=NULL){
				if(temp->data>temp->next->data){
					t=temp->data;
					temp->data=temp->next->data;
					temp->next->data=t;
					swapped=true;
				}
				temp=temp->next;
			}
		}
	}
	void selection_sort(){
	    if(head==NULL){
			cout<<"Empty"<<endl;
			return;
		}
		int t;
		Node *min,*i,*j;
		for(i=head;i->next!=NULL;i=i->next){
			min=i;
			for(j=i->next;j!=NULL;j=j->next){
				if(j->data>min->data)
					min=j;
			}
			if(i!=min){
				t=i->data;
				i->data=min->data;
				min->data=t;
			}
		}	
	}
	int size(){
		int s=0;
		Node *temp=head;
		while(temp!=NULL){
			s++;
			temp=temp->next;
		}
		return s; 
	}
	Node* insertion_sort(){
		if(size()==0){
			cout<<"Nothing to sorted"<<endl;
			return NULL;
		}
		Node *head_new=NULL;
		Node *temp=head;
		while(temp!=NULL){
		    Node *temp_new=head_new;	
		    Node *new_node=new Node;
			new_node->data=temp->data;	
		    if(head_new==NULL){
			   head_new=new_node;
		 	   new_node->next=NULL;
		    }
		    else{
		    	if(temp_new->data>temp->data){
		    		new_node->next=head_new;
		    		head_new=new_node;
				}
			    else{
				    while(temp_new->next!=NULL&&temp_new->next->data<temp->data){
				    temp_new=temp_new->next;
			        }
					new_node->next=temp_new->next;
			        if(temp_new->next!=NULL) temp_new->next=new_node;			        
			    }
		    }
		    temp=temp->next;
	    }
	    return head_new;
	}
	//Quick_sort based on indexes
Node* get_node(int index){
	int i=0;
	Node *temp=head;
	while(temp!=NULL&&i<index){
		i++;
		temp=temp->next;
	}
	return temp;
}
int Parition(int s,int e){
	Node *pivot=get_node(e);
 	int idx=s-1;
 	Node *temp=get_node(s),*temp_2=NULL;
	while(temp!=pivot){
		if(temp->data<=pivot->data){
			idx++;
			temp_2=get_node(idx);
			swap(temp->data,temp_2->data);
		}
		temp=temp->next;
	}
	idx++;
    temp_2=get_node(idx);
	swap(temp_2->data,pivot->data);
	return idx;    
}
void quick_sort(int s,int e){
	if(s >= e) return;
	int p=Parition(s,e);
	quick_sort(s,p-1);
	quick_sort(p+1,e);
}
// quick_sort with array copying or vectors
int partition_2(vector<int>&a,int s,int e){
	int idx=s-1,j,pivot=a[e];
	for(j=s;j<e;j++){
		if(a[j]<pivot){
			idx++;
			swap(a[j],a[idx]);
		}
	}
	idx++;
	swap(a[e],a[idx]);
	return idx;
}
void quick_sort_2(vector<int>&arr,int s,int e){
	if (s >= e) {
        return;
    }
	int p=partition_2(arr,s,e);
	quick_sort_2(arr,s,p-1);
	quick_sort_2(arr,p+1,e);
}
void to_array_quick(){
	int i=0;
	Node *temp=head;
	vector<int>arr;
	while(temp){
		arr.push_back(temp->data);
		temp=temp->next;
		i++;
	}
	quick_sort_2(arr,0,arr.size()-1);
    temp=head;
	i=0;
	while(temp){
		temp->data=arr[i];
		temp=temp->next;
		i++;
	}
}
//Quick_sort actual
Node* partition_real(Node *head,Node *tail){
	Node *pivot=tail;
	Node* minNode=head;
	Node *pre_MinNode=NULL;
	for(Node* i=head;i!=tail;i=i->next){
		if(i->data<=pivot->data){
			swap(i->data,minNode->data);
	        pre_MinNode=minNode;
			minNode=minNode->next;
		}
	}
	
	swap(minNode->data,pivot->data);
	if(minNode!=tail) return minNode;
	else return pre_MinNode;
}
void quick_sort_real(Node *head,Node *Tail){
	if(head==NULL||Tail==NULL||head==Tail){
		return;
	}
	Node *part=partition_real(head,Tail);
	quick_sort_real(head,part);
	quick_sort_real(part->next,Tail);
}
//merge sort on linked list
Node* Mid(Node *start,Node *end){
	Node *slow=start,*fast=start;
	while(fast!=end&&fast!=NULL&&fast->next!=NULL&&fast->next!=end){
		slow=slow->next;
		fast=fast->next->next;
	}
	return slow;
}
Node* merge(Node *left,Node *right){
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
	dummy=dummy->next;
	return dummy;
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
	Node *result=merge(left,right);
	return result;
}
};
int main(){
	Linked_singly_List l1;
	Linked_singly_List copy_l1;
	l1.append(11);
	l1.append(1);
	l1.append(3);
	l1.append(0);
	l1.display();
	l1.head=l1.merge_sort(l1.head,NULL);
	l1.display();
}