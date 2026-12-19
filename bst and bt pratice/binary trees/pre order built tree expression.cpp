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
class Expression_Tree{
	public:
		Node_et *root=NULL;
		Node_et* Built_pre(string temp,int &idx){
			  if(idx==temp.size()){
			  	return NULL;
			  }
			  Node_et *temp_root=new Node_et(temp[idx]);
			  idx++;
			  if(root==NULL){
			  	root=temp_root;
			  }
			  if(temp_root->data=='+'||temp_root->data=='-'||temp_root->data=='/'||temp_root->data=='%'||temp_root->data=='*'){
			  	temp_root->left=Built_pre(temp,idx);
			  	temp_root->right=Built_pre(temp,idx);
			  	return temp_root;
			  }
			  else return temp_root;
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
	string s="*+34/76";
	int idx=0;
	Expression_Tree t1;
	t1.Built_pre(s,idx);
	cout<<"PreOrder"<<endl;
	t1.print_pre(t1.root);
	cout<<endl;
	cout<<"PostOrder"<<endl;
	t1.print_post(t1.root);
	cout<<endl;
	cout<<"InOrder"<<endl;
	t1.print_in(t1.root);
	cout<<endl;
	cout<<"Print Result: "<<t1.evaluate(t1.root)<<endl;
}