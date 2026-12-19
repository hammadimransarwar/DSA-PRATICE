#include<iostream>
using namespace std;
class node{
   public:
   node *left;
   node *right;
   int data;
   node(int val){
   	data=val;
   	left=right=NULL;
   }	
};
class binary_tree{
	public:
		node *root=NULL;
		node* insert_by_array(int arr[],int &idx){
			if(arr[idx]==-1) {
				idx++;
				return NULL;
			}
			node *p=new node(arr[idx++]);
			p->left=insert_by_array(arr,idx);
			p->right=insert_by_array(arr,idx);
			return p;
		}
		node* cin_insert(node *root){
			int val;
			cin>>val;
			if(val==-1) return NULL;
			node *p=new node(val);
			p->left=cin_insert(p->left);
			p->right=cin_insert(p->right);
			return p;
		}
		node* delete_(node *root){
			if(root==NULL) return NULL;
			delete_(root->left);
			delete_(root->right);
			delete root;
			root=NULL;
			return root;
		}
		bool search(node *p,int val){
			if(p==NULL) return false;
			if(p->data==val) return true;
			bool found;
			found=search(p->left,val);
			if(found==false) {
				found=search(p->right,val);
			}
			return found;
		}
		int get_height(node *p){
			if(p==NULL) return -1;
			int left=get_height(p->left);
			int right=get_height(p->right);;
			return max(left,right)+1;
		}
        int findMax(node *root) {
        if(root == NULL) return INT_MIN; // smallest possible value
        int leftMax = findMax(root->left);
        int rightMax = findMax(root->right);
        return max(root->data, max(leftMax, rightMax)); 
        }
        int findMin(node *p){
        	if(p==NULL) return INT_MAX;
        	int left=findMin(p->left);
        	int right=findMin(p->right);
        	return min(p->data,min(left,right));
		}


		void inorder(node *root){
			if(root==NULL) return;
			inorder(root->left);
		    cout<<root->data<<' ';
		    inorder(root->right);
		}
		void preorder(node *root){
			cout<<root->data<<' ';
			preorder(root->left);
		    preorder(root->right);
		}
		void postorder(node *root){
			if(root==NULL) return;
			postorder(root->left);
		    postorder(root->right);
		     cout<<root->data<<' ';
		}
};
int main(){
	int arr[] = {10, 0, 3, -1, -1, 4, -1, -1, 19, -1, -1};
	binary_tree b1;
	int idx=0;
	b1.root=b1.insert_by_array(arr,idx);
	b1.inorder(b1.root);
	
}