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
};
int main(){
	Binary_tree b1;
	b1.builtTrees(b1.root);
	cout<<"PreOrder"<<endl;
	b1.print_Pre(b1.root);
	cout<<"In Order"<<endl;
	b1.inorder(b1.root);
}