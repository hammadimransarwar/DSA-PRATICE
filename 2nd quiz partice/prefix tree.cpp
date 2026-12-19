#include<iostream>
using namespace std;
class node{
   public:
    char data;
	node *left;
	node *right;
	node(char val){
		data=val;
		left=right=NULL;
	}	
};
class prefix_tree{
	public:
		node *root;
		int idx=-1;
		node *built_tree(string arr){
			idx++;
			node *p=new node(arr[idx]);
			if(arr[idx]>='0'&&arr[idx]<='9'){
				return p;
			}
			else{
				p->left=built_tree(arr);
				p->right=built_tree(arr);
				return p;
			}
		}
		int evaluate(node *root){
			if(root==NULL) return 0;
			if(root->left==NULL&&root->right==NULL) return root->data-'0';
			int left=evaluate(root->left);
			int right=evaluate(root->right);
			if(root->data=='*') return left * right;
			else if(root->data=='%') return left%right;
			else if(root->data=='/') return left/right;
			else if(root->data=='+') return left+right;
			else if(root->data=='-') return left-right;
			else return 0; 
		}
		void inorder_display(node *t1){
			if(t1==NULL) return;
			inorder_display(t1->left);
			cout<<t1->data<<' ';
			inorder_display(t1->right);
		}
		void postorder(node *t1){
			if(t1==NULL) return;
			postorder(t1->left);
			postorder(t1->right);
			cout<<t1->data<<' ';
		}
		void preorder(node *t1){
			if(t1==NULL) return;
			preorder(t1->right);
			preorder(t1->left);
			cout<<t1->data<<' ';
		}
};
int main(){
	prefix_tree t1;
	string s1="*+34/76";
	t1.root=t1.built_tree(s1);
	t1.inorder_display(t1.root);
	cout<<"\nEvaluate: "<<t1.evaluate(t1.root);
}