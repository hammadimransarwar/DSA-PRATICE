#include<iostream>
using namespace std;
class Node{
	public:
	int data;
	Node *left;
	Node *right;
	Node(int val){
		data=val;
		left=right=NULL;
	}
};
class Binary_tree{
	public:
	    Node *root=NULL;
	Node *builtTrees(Node *r){
		int data;
		cout<<"Enter data"<<endl;
		cin>>data;
		if(data==-1){
			return NULL;
		}
		Node* subroot=new Node(data);
		if(root==NULL){
			root=subroot;
		}
		subroot->left=builtTrees(root->left);
		subroot->right=builtTrees(root->right);
		return subroot;
	}
	void print_Pre(Node *root){
		if(root==NULL) return;
		cout<<root->data<<endl;
		print_Pre(root->left);
		print_Pre(root->right);
	}
	void inorder(Node *root){
		if(root==NULL) return;
		inorder(root->left);
		cout<<root->data<<endl;
		inorder(root->right);
	}
	void post_order(Node *root){
		if(root==NULL) return;
		post_order(root->left);  
		post_order(root->right);
		cout<<root->data<<endl;
	}
	Node* search(Node* r,int val){
		if (r == NULL) return NULL; 
		if(r->data==val) return r;
		Node *found=search(r->left,val);
		if(found==NULL) found=search(r->right,val);
		return found;
	}
	};
int main(){
	Binary_tree b1;
	b1.builtTrees(b1.root);
	cout<<"PreOrder"<<endl;
	b1.print_Pre(b1.root);
	cout<<"In Order"<<endl;
	b1.inorder(b1.root);
	cout<<"Post Order"<<endl;
	b1.post_order(b1.root);
	cout<<"Search return Pointer"<<endl;
	Node *val=b1.search(b1.root,4);
	cout<<"Found at address"<<val<<' ';
	cout<<val->data<<endl;
}