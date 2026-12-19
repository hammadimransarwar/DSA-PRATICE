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
class Binary_trees{
	public:
	Node *root=NULL;
	Node* BuiltTrees(){
		int val;
		cout<<"Enter the val"<<endl;
		cin>>val;
		if(val==-1) return nullptr;
        Node *temp_root=new Node(val);
        if(root==NULL){
			root=temp_root;
		}
		temp_root->left=BuiltTrees();
		temp_root->right=BuiltTrees();	
		return temp_root;
	}
	void preorder_tra(Node *root){
		if(root==NULL) return;
		cout<<root->data<<endl;
		preorder_tra(root->left);
		preorder_tra(root->right);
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
};
int main(){
	Binary_trees b1;
	b1.BuiltTrees();
	cout<<"Preorder"<<endl;
	b1.preorder_tra(b1.root);
	cout<<"Inorder"<<endl;
	b1.inorder(b1.root);
	cout<<"post order"<<endl;
	b1.post_order(b1.root);
}