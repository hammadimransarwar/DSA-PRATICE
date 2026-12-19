#include<iostream>
using namespace std;
class node{
    public:
    	int data;
	    node *left;
	    node *right;
		int height;	
	    node(int val){
	    	data=val;
	    	left=right=NULL;
	    	height=0;
		}
};
class AVL_TREE{
	public:
		node *head=NULL;
		node* getnode(int val){
			node *p=new node(val);
			return p;
		}
		int get_height(node *p){
			if(p==NULL) return -1;
			else return p->height;
		}
		int max(node *p,node *q){
			if(get_height(p)>get_height(q)){
				return get_height(p);
			}
			else{
				return get_height(q);
			}
		}
		node* right_rotate(node *y){
			node *x=y->left;
			node *T2=x->right;
			x->right=y;
			y->left=T2;
			y->height=max(y->left,y->right)+1;
			x->height=max(x->left,x->right)+1;
			return x;
		}
		node *left_rotate(node *x){
			node *y=x->right;
			node *T2=y->left;
			y->left=x;
			x->right=T2;
			x->height=max(x->left,x->right)+1;
			y->height=max(y->left,y->right)+1;
			return y;
		}
		node* avl_inerstion(node* p,int val){
			if(p==NULL){
				return getnode(val);
			} 
			if(val<p->data){
				p->left=avl_inerstion(p->left,val);
			}
			else if(val>p->data){
				p->right=avl_inerstion(p->right,val);
			}
			else return p;
			p->height=max(p->left,p->right)+1;
		    int balance_factor=get_height(p->left)-get_height(p->right);
			if(balance_factor>1&&val<p->left->data){
				return right_rotate(p);
			}
			else if(balance_factor<-1&&val>p->right->data){
				return left_rotate(p);
			}
			else if(balance_factor>1&&val>p->left->data){
				p->left=left_rotate(p->left);
				return right_rotate(p);
			}
			else if(balance_factor<-1&&val<p->right->data){
				p->right=right_rotate(p->right);
				return left_rotate(p);
			}
			else return p;	
		}
		void inorder(node *head){
			if(head==NULL){
				return;
			}
			inorder(head->left);
			cout<<head->data<<' ';
			inorder(head->right);
		}
};
int main(){
	AVL_TREE t1;
	t1.head=t1.avl_inerstion(t1.head,11);
	t1.head=t1.avl_inerstion(t1.head,10);
	t1.head=t1.avl_inerstion(t1.head,9);
	t1.inorder(t1.head);
	
}