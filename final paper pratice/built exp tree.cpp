#include<iostream>
#include<stack>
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
		node* built_pre_tree(string s,int &idx){
			node *p=new node(s[idx++]);
			if(p->data>='0'&&p->data<='9'){
				return p;
			}
			else{
				p->left=built_pre_tree(s,idx);
				p->right=built_pre_tree(s,idx);
				return p;
				}
				return p;
		}
		int get_prec(char c){
			if(c=='%'||c=='/'||c=='*') return 2;
			else if(c=='+'||c=='-') return 1;
			else return 0;
		}
		string infix_to_post(string s){
		    int i=0;
			string post;
			stack<char>temp;
			for(i=0;i<s.size();i++){
				char c=s[i];
				if(c>='0'&& c<='9'){
					post=post+c;
				}
				else if(c=='(') temp.push(c);
				else if(c==')'){
					while(temp.empty()!=1&&temp.top()!='('){
						post=post+temp.top();
						temp.pop();
					}
				    temp.pop();
				}
				else{
					while(temp.empty()!=1&&get_prec(c)<=get_prec(temp.top())){
						post+=temp.top();
						temp.pop();
					}
					temp.push(c);
				}	
			}
			while(temp.empty()!=1){
				post=post+temp.top();
	            temp.pop();
			}
			return post;	
		}
		int evaluate_tree(node *root){
			if(root==NULL) return 0;
			if(root->left==NULL&&root->right==NULL){
				return root->data-'0';
			}
			int left=evaluate_tree(root->left);
			int right=evaluate_tree(root->right);
			if(root->data=='+') return left+right;
			else if(root->data=='-') return left-right;
			else if(root->data=='*') return left*right;
			else if(root->data=='/') return left/right;
			else if(root->data=='%') return left%right;
			else return 0;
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
	cout<<"\nPost fix"<<endl;
	string s="12+34-*";
	int idx=s.size();
	built_tree_exp pos;
	pos.root=pos.built_post_tree(s,idx);
	pos.inorder(pos.root);
	cout<<": "<<pos.evaluate_tree(pos.root)<<endl;
	cout<<endl;
	cout<<"\nPrefix"<<endl;
	string s2="*-23+34";
	int idx2=0;
	built_tree_exp pre;
	pre.root=pre.built_pre_tree(s2,idx2);
	pre.inorder(pre.root);
	cout<<endl;
	cout<<"\nInfix"<<endl;
	string in="1+3-4*3";
	cout<<in<<endl;
	built_tree_exp infix;
	string s3=infix.infix_to_post(in);
	cout<<s3<<endl;
	
}