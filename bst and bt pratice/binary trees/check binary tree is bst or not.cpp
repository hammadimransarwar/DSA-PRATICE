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
	//range method
	bool bst_utility(Node *r,int min,int max){
	    if(r==NULL) return true;
		if(r->data<=min||r->data>=max) return false;
		return (bst_utility(r->left,min,r->data)&&bst_utility(r->right,r->data,max));	
	}
	bool is_BST(Node *r){
		return bst_utility(r,INT_MIN,INT_MAX);
	}
	};
int main(){
	Binary_tree b1;
	b1.builtTrees(b1.root);
}