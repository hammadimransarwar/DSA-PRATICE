#include<iostream>
using namespace std;
class node{
   public:
   	int data;
    node *left;	
    node *right;
    node(int val){
    	data=val;
    	left=right=NULL;
	}
};
class built_tree_exp{
	public:
		node *root=NULL;
		node* built_post_tree(string s,int &idx){
			idx--;
			node *p=new node(s[idx]);
			if(p->data>='0'&&p->data<='9'){
				return p;
			}
			else{
				p->right=built_post_tree(s,idx);
				p->left=built_post_tree(s,idx);
				return p;
			}
			return p;
		}
		void preorder(node *root){
			if(root==NULL) return;
			cout<<root->data<<' ';
			preorder(root->left);
			preorder(root->right);
		}
		void inorder(node *root){
			if(root==NULL) return;
			inorder(root->left);
			cout<<root->data<<' ';
			inorder(root->right);
		}
		void postorder(node *root){
			if(root==NULL) return;
			postorder(root->left);
			cout<<root->data<<' ';
			postorder(root->right);
		}
};
int main(){
	string s="12+34-*";
	int idx=s.size();
	built_tree_exp pos;
	pos.root=pos.built_post_tree(s,idx);
	pos.inorder(pos.root);
}