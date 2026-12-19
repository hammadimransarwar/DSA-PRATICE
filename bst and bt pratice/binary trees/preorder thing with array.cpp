#include<iostream>
using namespace std;
class Node{
	public:
	int data;
	Node *left;
	Node *right;
	Node(int value){
		data=value;
		left=right=NULL;
	}
};
class Binary_Tree{
	public:
	Node *root=NULL;
	int idx=-1;	
    Node* buildTrees(int preOrder[]){
	idx++;
	if(preOrder[idx]==-1) return nullptr;
	Node *temp_root=new Node(preOrder[idx]);
	temp_root->left=buildTrees(preOrder);
	temp_root->right=buildTrees(preOrder);
    return temp_root;
    }
    void preorder_display(Node *root){
    	if(root==NULL) return;
    	cout<<root->data<<endl;
    	preorder_display(root->left);
    	preorder_display(root->right);
	}
};
int main(){
	int preOrder[]={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
	Binary_Tree t1;
	t1.root=t1.buildTrees(preOrder);
	t1.preorder_display(t1.root);
}