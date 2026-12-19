   #include<iostream>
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
using namespace std;
class binary_tree{
	public:
	node *root=NULL;
	int idx=-1;
	node* getnode(int val){
		node *p=new node(val);
		return p;
	}
	node * insertion_array(int arr[]){
		idx++;
		if(arr[idx]==-1){
			return NULL;
		}
		node* p=getnode(arr[idx]);
		if(root==NULL){
		root=p;	
		}
		p->left=insertion_array(arr);
		p->right=insertion_array(arr);
		return p;
	}
	node* insertion_cin(){
		int val;
		cin>>val;
		if(val==-1) return nullptr;
		node *p=getnode(val);
		if(root==nullptr){
			root=p;
		}
		p->left=insertion_cin();
		p->right=insertion_cin();
		return p;
	}
	node *search(node *p,int val){
		if(p==NULL) return NULL;
		if(p->data==val) return p;
		node *found=search(p->left,val);
		if(found==nullptr) found=search(p->right,val);
		return found;
	}
	void search_res(node* p,int val){
		if(search(p,val)==NULL){
			cout<<"\nNot found";
		}
		else{
			cout<<"\nFound";
		}
	}
	int max(int left,int right){
		if(left>right)
			return left;
		else
			return right;
	}
	int find_height_of_tree(node *root){
		if(root==NULL) return -1;
		int left=find_height_of_tree(root->left);
		int right=find_height_of_tree(root->right);
		return max(left,right)+1;
	}
	int count_node(node *root){
		if(root==NULL) return 0;
		int left=count_node(root->left);
		int right=count_node(root->right);
		return(left+right)+1;
	}
	int leaf_count(node *root){
		if(root==NULL) return 0;
		if(root->left==NULL&&root->right==NULL) return 1;
		int left=leaf_count(root->left);
		int right=leaf_count(root->right);
		return left+right;
	}
	int findMin(node* root){
    if(root == NULL)
        return INT_MAX;
    int leftMin = findMin(root->left);
    int rightMin = findMin(root->right);
    return min(root->data, min(leftMin, rightMin));
}
	int FindMax(node *root){
		if(root==NULL){
			return INT_MIN;
		}
		int leftmax=FindMax(root->left);
		int rightmax=FindMax(root->right);
		return max(root->data,max(leftmax,rightmax));
	}
	void preorder(node *p){
		if(p==NULL){
			return;
		}
		cout<<p->data<<' ';
		preorder(p->left);
		preorder(p->right);
	}
	void inorder(node *p){
		if(p==NULL){
			return;
		}
		inorder(p->left);
		cout<<p->data<<' ';
		inorder(p->right);
	}
	void postorder(node *p){
		if(p==NULL){
			return;
		}
		postorder(p->left);
		postorder(p->right);
		cout<<p->data<<' ';
	}
	node * delete_(node *root){
		if(root==NULL) return NULL;
		root->left=delete_(root->left);
		root->right=delete_(root->right);
		delete root;
		root=NULL;
		return root;
	}  	
};
int main(){
	binary_tree t1;
	int arr[]={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
	t1.insertion_array(arr);
	t1.preorder(t1.root);
//    t1.insertion_cin();
//    t1.inorder(t1.root);
    t1.search_res(t1.root,10);
    t1.search_res(t1.root,2);
    cout<<"\nHeight of tree"<<endl;
    cout<<t1.find_height_of_tree(t1.root);
    cout<<"count of nodes"<<endl;
    cout<<t1.count_node(t1.root)<<endl;
    cout<<"Count of leaf nodes"<<endl;
    cout<<t1.leaf_count(t1.root)<<endl;
    cout<<"Minimum in binary tree"<<endl;
    cout<<t1.findMin(t1.root)<<endl;
    cout<<"Maximum in binary tree"<<endl;
    cout<<t1.FindMax(t1.root)<<endl;
}