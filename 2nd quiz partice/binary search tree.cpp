#include<iostream>
using namespace std;
class node{
 public:
   int data;	
   node *right;
   node *left;
   node(int val){
   	data=val;
   	left=right=NULL;
   }	
};
class Binary_Search_tree{
	public:
		node *root=NULL;
	    node* insertion(node *p,int val){
	    	if(p==NULL){
	    		node *p=new node(val);
	    		return p;
			}
			if(val<p->data){
				p->left=insertion(p->left,val);
			}
			if(val>p->data){
				p->right=insertion(p->right,val);
			}
			return p;
		}
		int height_of_tree(node *p){
			if(p==NULL) return -1;
			int left=height_of_tree(p->left);
			int right=height_of_tree(p->right);
			return max(left,right)+1;
		}
		int find_min(node *p){
			if(p->left==NULL) return p->data;
			int res=find_min(p->left);
			return res;
		}
		int find_Max(node *p){
			if(p->right==NULL) return p->data;
			int res=find_Max(p->right);
			return res;
		}
		void preorder(node *p){
			if(p==NULL) return;
			cout<<p->data<<' ';
			preorder(p->left);
			preorder(p->right);
		}
		void post_order(node *p){
			if(p==NULL) return;
			post_order(p->left);
			post_order(p->right);
			cout<<p->data<<' ';
		}
		void inorder(node *p){
			if(p==NULL) return;
			inorder(p->left);
			cout<<p->data<<' ';
			inorder(p->right);
		}
		node *findmin(node *root){
			if(root==NULL) return NULL;
			while(root->left!=NULL){
				root=root->left;
			}
			return root;
		}
		node* delete_node(node *root,int val){
			if(root==NULL) return NULL;
		    if(val<root->data){
				root->left=delete_node(root->left,val);
			}
			else if(val>root->data){
				root->right=delete_node(root->right,val);
			}
			else{
				if(root->left==NULL&&root->right==NULL){
					delete root;
					return NULL;
				}
				else if(root->left!=NULL&&root->right==NULL){
					node *temp=root;
					root=root->left;
					delete temp;
					return root;
				}
				else if(root->left==NULL&&root->right!=NULL){
					node *temp=root;
					root=root->right;
					delete temp;
					return root;
				}
				else{
					node *temp=findmin(root->right);
					root->data=temp->data;
					root->right=delete_node(root->right,root->data);
					return root;
				}
			}
			return root;
		}	
};
int main(){
	Binary_Search_tree t1;
	t1.root=t1.insertion(t1.root,11);
	t1.root=t1.insertion(t1.root,32);
	t1.root=t1.insertion(t1.root,34);
	t1.root=t1.insertion(t1.root,21);
	t1.inorder(t1.root);
	cout<<"\nMax in tree: "<<t1.find_Max(t1.root)<<' '<<endl;
	cout<<"\nMin in tree: "<<t1.find_min(t1.root)<<endl;
	cout<<"\nHeight of a tree: "<<t1.height_of_tree(t1.root)<<endl;
}