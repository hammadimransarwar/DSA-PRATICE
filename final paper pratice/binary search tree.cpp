#include<iostream>
using namespace std;
class node{
   public:
   node *left;
   node *right;
   int data;
   node(int val){
   	data=val;
   	left=right=NULL;
   }	
};
class binary_search_tree{
   public:
   node *root=NULL;
   node *insert(int val,node *root){
   	if(root==NULL){
   		node *p=new node(val);
   		return p;
	   }
	if(val<root->data){
		root->left=insert(val,root->left);
	}
	else if(val>root->data){
	    root->right=insert(val,root->right);	
	}
	return root; 
   }
   bool search(int val,node *root){
   	if(root==NULL) return false;
   	if(root->data==val) return true;
   	bool found=false;
   	if(val<root->data){
   		found=search(val,root->left);
	   }
	else if(val>root->data){
		found=search(val,root->right);
	}
	return found;   
   }
   int height_of_tree(node *root){
   	if(root==NULL) return -1;
   	int left=height_of_tree(root->left);
   	int right=height_of_tree(root->right);
   	return max(left,right)+1;
   }
   int found_leaf_node(node *root){
   	if(root==NULL) return 0;
   	if(root->left==NULL&&root->right==NULL) return 1;
   	int left=found_leaf_node(root->left);
   	int right=found_leaf_node(root->right);
   	return left+right;
   }
   node* delete_(node *root,int val){
   	if(root==NULL) return NULL;
   	if(val<root->data){
   		root->left=delete_(root->left,val);
	   }
	else if(val>root->data){
		root->right=delete_(root->right,val);
	}
	else{
		if(root->left==NULL&&root->right==NULL){
			delete root;
			root=NULL;
			return root;
		}
		else if(root->right!=NULL&&root->left==NULL){
			node *temp=root;
			root=root->right;
			delete temp;
			return root;
		}
		else if(root->left!=NULL&&root->right==NULL){
			node *temp=root;
			root=root->left;
			delete temp;
			return root;
		}
		else{
			node *temp=findmin(root);
			root->data=temp->data;
			root->right=delete_(root->right,root->data);
			return root;
		}
	}
	return root;   
   }
   node* findmin(node *root){
   	if(root==NULL) return NULL;
   	while(root->left!=NULL){
   		root=root->left;
	   }
	   return root;
   }
   void inorder(node *root){
   	if(root==NULL) return;
   	inorder(root->left);
   	cout<<root->data<<' ';
   	inorder(root->right);
   }
   int find_min(node *root){
   	    if(root==NULL) return 0;
   	    if(root->left==NULL) return root->data;
   	    return find_min(root->left);
   }	
   int find_max(node *root){
   	if(root==NULL) return 0;
   	if(root->right==NULL) return root->data;
   	return find_max(root->right);
   }
};
int main(){
	binary_search_tree t1;
	t1.root=t1.insert(10,t1.root);
	t1.root=t1.insert(0,t1.root);
	t1.root=t1.insert(19,t1.root);
	t1.root=t1.insert(4,t1.root);
	t1.root=t1.insert(3,t1.root);
	t1.inorder(t1.root);
}