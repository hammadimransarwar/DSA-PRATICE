#include<iostream>
#include<stack>
#include<vector>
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
class built_tree_infix{
	public:
		node *root=NULL;
	bool IsOperator(char c){
		if(c=='*'||c=='/'||c=='%'||c=='+'||c=='-') return true;
		else return false;
	}
	int getPrecedence(char c){
		if(IsOperator(c)==false) return -1;
		else if(c=='*'||c=='/'||c=='%') return 2;
		else if(c=='-'||c=='+') return 1;
		else return -1;
	}	
	string convertToPostfix(string infix){
		string postfix;
		stack<char>toPost;
		char c;
		for(int i=0;i<infix.size();i++){
			c=infix[i];
			if(c=='(') toPost.push(c);
			else if(c>='0'&&c<='9') postfix+=(c);
			else if(c==')'){
				while(toPost.empty()!=1&&toPost.top()!='('){
					postfix+=toPost.top();
					toPost.pop();
				}
				toPost.pop();
			}
			else{
				while(toPost.empty()!=1&&getPrecedence(c)<=getPrecedence(toPost.top())){
					postfix+=(toPost.top());
					toPost.pop();
				}
				toPost.push(c);
			}
		}
		while(toPost.empty()!=1){
			postfix+=(toPost.top());
			toPost.pop();
		}
		return postfix;
	}	
};
int main(){
	built_tree_infix t1;
	string infix="3+4*7/6";
	string topost=t1.convertToPostfix(infix);
	cout<<topost<<endl;
	postfix_tree t1_;
	int idx=topost.size();
	t1_.root=t1_.built_tree(topost,idx);
	cout<<"\nAfter converting to postfix:"<<endl;
	
	t1_.inorder_display(t1_.root);
	
}