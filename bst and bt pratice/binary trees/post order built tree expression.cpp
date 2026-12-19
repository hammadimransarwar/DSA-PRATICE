#include<iostream>
#include<string>
using namespace std;
class Node_et{
  public:
  	Node_et *left;
  	char data;
  	Node_et *right;
  	Node_et(char val){
  		data=val;
  		left=right=NULL;
    }	
};
//binary post
class Expression_tree{
	public:
		Node_et *root=NULL;
		Node_et* built_exp_tree(string s,int &idx){
			if(idx<0){
				return NULL;
			}
			Node_et* temp_root=new Node_et(s[idx]);
			idx--;
			if(root==NULL){
				root=temp_root;
			}
			if(temp_root->data=='+'||temp_root->data=='-'||temp_root->data=='/'||temp_root->data=='%'||temp_root->data=='*'){
				temp_root->right=built_exp_tree(s,idx);
				temp_root->left=built_exp_tree(s,idx);
			}
			return temp_root;
		}
		void print_pre(Node_et *root){
			if(root==NULL){
				return;
			}
			cout<<root->data<<' ';
			print_pre(root->left);
			print_pre(root->right);
		}
		void print_in(Node_et *root){
			if(root==NULL){
				return;
			}
			print_in(root->left);
			cout<<root->data<<' ';
			print_in(root->right);
		}
		void print_post(Node_et *root){
			if(root==NULL){
				return;
			}
			print_post(root->left);
			print_post(root->right);
			cout<<root->data<<' ';
		}
		int evaluate(Node_et *root){
        	if(root==NULL){
        		return 0;
			}
		    if(root->left==NULL&&root->right==NULL){
		    	return root->data-'0';
			}
			int left=evaluate(root->left);
			int right=evaluate(root->right);
			if(root->data=='+') return left+right;
			else if(root->data=='-') return left-right;
			else if(root->data=='*') return left*right;
			else if(root->data=='/') return left/right;
			else if(root->data=='%') return left%right;
			else return 0;
		}
};
int main(){
	string s="55-7+82/*";
	Expression_tree e1;
	int n=s.size()-1;
	e1.built_exp_tree(s,n);
	cout<<"PreOrder"<<endl;
	e1.print_pre(e1.root);
	cout<<endl;
	cout<<"PostOrder"<<endl;
	e1.print_post(e1.root);
	cout<<endl;
	cout<<"InOrder"<<endl;
	e1.print_in(e1.root);
	cout<<endl;
	cout<<"Answer: "<<e1.evaluate(e1.root);
}