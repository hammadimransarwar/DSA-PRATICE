#include<iostream>
using namespace std;
class node{
   public:
   node *left;
   node *right;
   int data;
   int height;
   node(int val){
   	data=val;
   	height=0;
   	left=right=nullptr;
   }	
};
class avl_tree{
  	public:
  		node *root=NULL;
  		int get_height(node *x){
  			if(x==NULL) return -1;
  			else return x->height;
		  }
		  int max(int a,int b){
		  	if(a>b) return a;
		  	else return b;
		  }
		  node* right_rotate(node *x){
		  	node *y=x->left;
		  	node *t2=y->right;
		  	y->right=x;
		  	x->left=t2;
            x->height=max(get_height(x->left),get_height(x->right))+1;
            y->height=max(get_height(y->left),get_height(y->right))+1;
		  	return y;
		  }
		  node* left_rotate(node *y){
		  	node *x=y->right;
		  	node *t2=x->left;
		  	x->left=y;
		  	y->right=t2;
		  	y->height=max(get_height(y->left),get_height(y->right))+1;
		  	x->height=max(get_height(x->left),get_height(x->right))+1;\
		  	return x;
		  }
  		node* avl_inserion(int val,node *root){
  			if(root==NULL){
  				node* new_node=new node(val);
  				return new_node;
			  }
			if(val < root->data){
				root->left=avl_inserion(val,root->left);
			}
			else if(val>root->data){
				root->right=avl_inserion(val,root->right);
			}
			else return root;
			root->height=max(get_height(root->left),get_height(root->right))+1;
			int bf=get_height(root->left) - get_height(root->right);
			if(bf>1&&val<root->left->data){
				return right_rotate(root);
			}
			else if(bf<-1&&val>root->right->data){
				return left_rotate(root);
			}
			else if(bf>1&&val>root->left->data){
				root->left=left_rotate(root->left);
				return right_rotate(root);
			}
			else if(bf<-1&&val<root->right->data){
				root->right=right_rotate(root->right);
				return left_rotate(root);
			}
			return root;
		  }
		string find_rotation(node *root){
			if(root==NULL) return "No rotation";
			int bf=get_height(root->left)-get_height(root->right);
			if(bf>1){
				int child=get_height(root->left->left)-get_height(root->left->right);
				if(child>=0) return "LL rotation";
				else return "LR rotation";
			}
			else if(bf<-1){
				int child=get_height(root->left->left)-get_height(root->left->right);
				if(child<=0) return "RR roation";
				else return "RL roataion";
			}
			else return "Unknown Rotation";
		}  
  		
  };
int main(){
	
}