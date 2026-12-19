#include<iostream>
using namespace std;
class Node{
    public:
	    int data;
	    Node *left;
	    Node *right;
	    int height;
	    Node(int val){
		    data=val;
		    left=right=NULL;
		    height=0;
	    }	
    };
class avl_tree{
	public:
		Node *root;
		int get_height(Node *h){
			if(h==NULL) return -1;
			else return h->height;
		}
		Node* Create_node(int n){
			Node *temp=new Node(n);
			return temp;
		}
		int max(int a,int b){
			return a>b?a:b;
		}
		Node* left_rot(Node *x){
			Node *y=x->right;
			Node *T2=y->left;
			y->left=x;
			x->right=T2;
			x->height=max(get_height(x->left),get_height(x->right))+1;
			y->height=max(get_height(y->left),get_height(y->right))+1;
			return y;
		}
		Node* right_rot(Node *y){
			Node *x=y->left;
			Node *T2=x->right;
			x->right=y;
			y->left=T2;
			y->height = 1 + max(get_height(y->left),get_height(y->right));
            x->height = 1 + max(get_height(x->left),get_height(x->right));
            return x;
		}
		Node *min_node(Node *r){
		if(r==NULL) return NULL;
		while(r->left!=NULL){
			r=r->left;
		}
		return r;
	}
		Node* insert(Node *r,int num){
			if(r==NULL){
			   return Create_node(num);	
			}
			if(num<r->data){
				r->left=insert(r->left,num);
			}
			else if(num>r->data) 
			   r->right=insert(r->right,num);
			else 
			   return r;
			r->height=max(get_height(r->left),get_height(r->right))+1;   
			int bf=get_height(r->left)-get_height(r->right);
			if(bf>1&&num<r->left->data){
				return right_rot(r);
			}
			if(bf<-1&&num>r->right->data){
				return left_rot(r);
			}
			if(bf>1&&num>r->left->data){
				r->left = left_rot(r->left);
                return right_rot(r);
			}
			if(bf<-1&&num<r->right->data){
				r->right = right_rot(r->right);
                return left_rot(r);
			}      
			return r;  
		}
		Node* delete_node(Node *root,int data){
		if(root==NULL){
			return root;	
		}
		if(data<root->data){
			root->left=delete_node(root->left,data);
		}
		else if(data>root->data){
			root->right=delete_node(root->right,data);
		}
		else{
			//No child
			if(root->left==NULL&&root->right==NULL){
				delete root;
				root=NULL;
			}
			//1 right child
			else if(root->left==NULL){
				Node *temp=root;
				root=root->right;
				delete temp;
			}
			//1 left child
			else if(root->right==NULL){
				Node *temp=root;
				root=root->left;
				delete temp;
			}
			//2chidren
			else{
				Node *temp=min_node(root->right);
				root->data=temp->data;
				root->right=delete_node(root->right,temp->data);
			}
		}
		if(root==NULL) return root;
		root->height=max(get_height(root->left),get_height(root->right))+1;   
		int bf=get_height(root->left)-get_height(root->right);
        if(bf > 1 && get_height(root->left->left) >= get_height(root->left->right))
        return right_rot(root); // LL
        if(bf > 1 && get_height(root->left->left) < get_height(root->left->right)){
        root->left = left_rot(root->left);
        return right_rot(root); // LR
        }
        if(bf < -1 && get_height(root->right->right) >= get_height(root->right->left))
        return left_rot(root); // RR
        if(bf < -1 && get_height(root->right->right) < get_height(root->right->left)){
        root->right = right_rot(root->right);
        return left_rot(root); // RL
}
};
int main(){
	
}