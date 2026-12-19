#include<iostream>
using namespace std;
class node{
   public:	
   int key;	
   int height;
   node *left;
   node *right;
   node(int val){
   	key=val;
   	left=right=NULL;
   	height=0;
   }	
};
class Avl_Tree{
	public:
		node *root=NULL;
		int get_height(node *r){
			if(r==NULL) return -1;
			else return r->height;
		}
		node* create_node(int val){
			node *p=new node(val);
			return p;
		}
		int get_balance_factor(int left,int right){
			return left-right;
		}
		int max(int a,int b){
			return a>b?a:b;
		}
		node* right_rot(node *y){
			node *x=y->left;
			node *t2=x->right;
			x->right=y;
			y->left=t2;
			y->height = max(get_height(y->left), get_height(y->right)) + 1;
            x->height = max(get_height(x->left), get_height(x->right)) + 1;
			return x;
		}
		node* left_rot(node *x){
			node *y=x->right;
			node *t2=y->left;
			y->left=x;
			x->right=t2;
			x->height = max(get_height(x->left), get_height(x->right)) + 1;
            y->height = max(get_height(y->left), get_height(y->right)) + 1;
			return y;
		}
		node *Insert_Node(node *r,int val){
		if(r==NULL) return create_node(val);
		if(val<r->key) r->left=Insert_Node(r->left,val);
		else if(val>r->key) r->right=Insert_Node(r->right,val);
		else return r;
		r->height=max(get_height(r->left),get_height(r->right))+1;
		int balance_factor=get_balance_factor(get_height(r->left),get_height(r->right));
		if(balance_factor>1&&val<r->left->key){
			return right_rot(r);
		}
		else if(balance_factor<-1&&val>r->right->key){
			return left_rot(r);
		}
		else if(balance_factor<-1&&val<r-> right->key){
		    	r->right=right_rot(r->right);
		    	return left_rot(r);
		}
		else if(balance_factor>1&&val>r->left->key){
			r->left=left_rot(r->left);
			return right_rot(r);
		}
		else return r;
	}
	void inorder_display(node *root){
		if(root==NULL) return;
		inorder_display(root->left);
		cout<<root->key<<' ';
		inorder_display(root->right);
	}
	
};
int main(){
	Avl_Tree t1,ll,rr,lr,rl;
	cout<<"\nNo Basic Rotation"<<endl;
	t1.root=t1.Insert_Node(t1.root,10);
	t1.root=t1.Insert_Node(t1.root,5);
	t1.root=t1.Insert_Node(t1.root,15);
	t1.root=t1.Insert_Node(t1.root,3);
	t1.root=t1.Insert_Node(t1.root,7);
	t1.inorder_display(t1.root);
	cout<<"\nLL rotation"<<endl;
	ll.root=ll.Insert_Node(ll.root,30);
	ll.root=ll.Insert_Node(ll.root,20);
	ll.root=ll.Insert_Node(ll.root,10);
	ll.inorder_display(ll.root);
	cout<<"\nRR rotation"<<endl;
	rr.root=rr.Insert_Node(rr.root,10);
	rr.root=rr.Insert_Node(rr.root,20);
	rr.root=rr.Insert_Node(rr.root,30);
	rr.inorder_display(rr.root);
	cout<<"\nleft right rotation"<<endl;
	lr.root=lr.Insert_Node(lr.root,30);
	lr.root=lr.Insert_Node(lr.root,10);
	lr.root=lr.Insert_Node(lr.root,20);
	lr.inorder_display(lr.root);
	cout<<"\nright left rotation"<<endl;
	rl.root=rl.Insert_Node(rl.root,10);
	rl.root=rl.Insert_Node(rl.root,30);
	rl.root=rl.Insert_Node(rl.root,20);
	rl.inorder_display(rl.root);
}