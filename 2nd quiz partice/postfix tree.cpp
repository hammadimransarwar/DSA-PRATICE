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
class postfix_tree{
	public:
		node *root;
		node *built_tree(string arr,int &idx){
			idx--;
			node *p=new node(arr[idx]);
			if(arr[idx]>='0'&&arr[idx]<='9'){
				return p;
			}
			else{
				p->right=built_tree(arr,idx);
				p->left=built_tree(arr,idx);
				return p;
			}
		}
		int evaluate(node *root){
			if(root==NULL) return 0;
			if(root->left==NULL&&root->right==NULL) return root->data-'0';
			int left=evaluate(root->left);
			int right=evaluate(root->right);
			if(root->data=='*') return left*right;
			else if(root->data=='/') return left/right;
			else if(root->data=='%') return left%right;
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
	postfix_tree t1;
	string s1="34+76/*";
	int idx=s1.size();
	t1.root=t1.built_tree(s1,idx);
	cout<<"\nInorder"<<endl;
	t1.inorder_display(t1.root);
	cout<<"\npost"<<endl;
	t1.postorder(t1.root);
	cout<<"\nPre"<<endl;
	t1.preorder(t1.root);
	cout<<"\nResult: "<<t1.evaluate(t1.root)<<endl;
}