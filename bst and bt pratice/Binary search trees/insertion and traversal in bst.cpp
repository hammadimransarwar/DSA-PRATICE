#include<iostream>
#include<queue>
using namespace std;
class Node{
   public:
   int data;
   Node *left;
   Node *right;
   Node(int val){
   	data=val;
   	left=right=NULL;
   }
};
   class Binary_Trees{
   	public:
   	Node *root=NULL;	
   	Node* Insert(Node *r,int num){
	   	if(root==NULL){
	   		Node *temp=new Node(num);
	   		root=temp;
	   		return root;
		   }
		if(r==NULL){
		    Node *temp=new Node(num);
			r=temp;
			return r;	
		}   
		if(num<r->data){
			r->left=Insert(r->left,num);
		}
		else r->right=Insert(r->right,num);
		return r;
	    }
	    //search
	    bool search(Node *r,int num){
	    	bool found;
	    	if(r==NULL){
	    		return false;
			}
			if(r->data==num){
				return true;
			}
			if(num<r->data)
				return(search(r->left,num));
			else
			    return(search(r->right,num));	
		}
		int min(){//ilterative min
		  	if(root==NULL){
		  		cout<<"Error:Tree is Empty"<<endl;
		  		return -1;
			  }
			Node *current=root;
			while(current->left!=NULL){
				current=current->left;
			}
			return current->data;  
		}
		int min_rec(Node *r){
			if(root==NULL||r==NULL){	 
			    cout<<"Error:Tree is Empty"<<endl;
		  		return -1;
			}
			if(r->left==NULL){
				return r->data;
			}
			int m=min_rec(r->left);
			return m;
		}
		int max(){//ilterative max
			if(root==NULL){
				cout<<"Error:Tree is Empty"<<endl;
				return -1;
			}
			Node *current=root;
			while(current->right!=NULL){
				current=current->right;
			}
			return current->data;
		}
		//recurive max
		int max_rec(Node* r){
		    if(root==NULL||r==NULL){
			    cout<<"Error:Tree is Empty"<<endl;
			    return -1;
			}
			if(r->right==NULL){
				return r->data;
			}
			int max=max_rec(r->right);
			return max;
		}
		int max(int a,int b){
			if(a>b) return a;
			else return b;
		}
	    int find_height(Node *r){
		if(r==NULL){
			return -1;
		}
		int left=find_height(r->left);
		int right=find_height(r->right);
		return max(left,right)+1;
	    }
		Node *min_node(Node *r){
		if(r==NULL) return NULL;
		while(r->left!=NULL){
			r=r->left;
		}
		return r;
	}
	Node* delete_node(Node *root,int data){
		if(root==NULL){
			return root;	
		}
		if(data<root->data){
			root->left=delete_node(root->left,data);
		}
		else if(data>root->data){
			root->right=delete_node(root->right,data);
		}
		else{
			//No child
			if(root->left==NULL&&root->right==NULL){
				delete root;
				root=NULL;
			}
			//1 right child
			else if(root->left==NULL){
				Node *temp=root;
				root=root->right;
				delete temp;
			}
			//1 left child
			else if(root->right==NULL){
				Node *temp=root;
				root=root->left;
				delete temp;
			}
			//2chidren
			else{
				Node *temp=min_node(root->right);
				root->data=temp->data;
				root->right=delete_node(root->right,temp->data);
			}
		}
		return root;
	}	
	void print_Pre(Node *root){
		if(root==NULL) return;
		cout<<root->data<<endl;
		print_Pre(root->left);
		print_Pre(root->right);
	}
	void inorder(Node *root){
		if(root==NULL) return;
		inorder(root->left);
		cout<<root->data<<endl;
		inorder(root->right);
	}
	void level_order(Node *r){
		if(r==NULL){
			cout<<"Tree is Empty"<<endl;
			return;
		}
		queue<Node*>q;
		Node *current;
		q.push(r);
		q.push(NULL);
		while(q.empty()!=1){
			current=q.front();
			q.pop();
			if(current==NULL){
				if(q.empty()!=1){
					cout<<endl;
					q.push(NULL);
					continue;
				}
				else break;
			}
			cout<<current->data<<" ";
			if(current->left!=NULL){
				q.push(current->left);
			}
			if(current->right!=NULL){
				q.push(current->right);
			}
		}
	}
	
   };	
int main(){
	int num;
	Binary_Trees b1;
	b1.Insert(b1.root,10);
	b1.Insert(b1.root,5);
	b1.Insert(b1.root,15);
	b1.Insert(b1.root,2);
	b1.Insert(b1.root,7);
	b1.Insert(b1.root,12);
	b1.Insert(b1.root,20);
	b1.print_Pre(b1.root);
	cout<<"Enter the number you want to search"<<endl;
	cin>>num;
	if(b1.search(b1.root,num)==true) cout<<"Found";
	else cout<<"Not found"<<endl;
	cout<<"\nMinimum val through ilterative :"<<b1.min()<<endl;
	cout<<"\nMinimum val through rec :"<<b1.min_rec(b1.root)<<endl;
	cout<<"\nMaximum val :"<<b1.max()<<endl;
	cout<<"\nMaximum val through rec :"<<b1.max_rec(b1.root)<<endl;
	cout<<"Height of tree: "<<b1.find_height(b1.root)<<endl;
	cout<<"Level order line wise traversal"<<endl;
	b1.level_order(b1.root);

}