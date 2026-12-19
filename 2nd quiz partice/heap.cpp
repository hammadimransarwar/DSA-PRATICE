#include<iostream>
#include<vector>
using namespace std;
class max_heap{
	public:
	int arr[40];
	int size=0;
	void insert(int val){
		if(size==40) return;
		arr[size++]=val;
		heapify_up(size-1);
	}
	void delete_root(){
		if(size==0) return;
		else{
			arr[0]=arr[size-1];
			size--;
			heapify_down(0);
		}
	}
	void delete_by_index(int index){
		if(size==0 || index>=size) return;
		if(index==0){
			delete_root();
			return;
		}
		if(index==size-1){
			size--;
			return;
		}
		swap(arr[index],arr[size-1]);
		size--;
		int parent=(index-1)/2;
		if(arr[index]>arr[parent]){
			heapify_up(index);
		}
		else{
			heapify_down(index);
		}
	}
	void built_bulk_tree(){
		int i=(size/2)-1;
		for(;i>=0;i--){
			heapify_down(i);
		}
	}
	void heapify_down(int i){
		int left=i*2+1;
		int right=i*2+2;
		int larger=i;
		if(left<size&&arr[left]>arr[larger]){
			larger=left;
		}
		if(right<size&&arr[right]>arr[larger]){
			larger=right;
		}
		if(i!=larger){
			swap(arr[i],arr[larger]);
			heapify_down(larger);
		}
	}
	void heapify_up(int i){
		while(i>0){
			int parent=(i-1)/2;
			if(arr[i]>arr[parent]){
				swap(arr[i],arr[parent]);
				i=parent;
			}
			else{
				return;
			}
		}
	}
	void max_heap_sort(){
		if(size==0) return;
		while(size>0){
			swap(arr[0],arr[size-1]);
			size--;
			heapify_down(0);
		}
	}
	void max_heap_descending(){
		if(size==0) return;
		int i=size;
		vector<int>temp;
		while(size>0){
			swap(arr[0],arr[size-1]);
			temp.push_back(arr[size-1]);
			size--;
			heapify_down(0);
		}
		int j=0;
		while(j<i){
			arr[j]=temp[j];
			j++;
		}
		size=i;
	}
	void print(){
		for(int i=0;i<size;i++){
			cout<<arr[i]<<' ';
		}
		cout<<endl;
	}
};
///////////////////////////////////////////////min heap
class min_heap{
	public:
		int arr[40];
		int size=0;
		void insert(int val){
			if(size==40) return;
			arr[size++]=val;
			heapify_up(size-1);
		}
		void heapify_up(int i){
			while(i>0){
				int parent=(i-1)/2;
				if(arr[i]<arr[parent]){
					swap(arr[i],arr[parent]);
					i=parent;
				}
				else{
					return;
				}
			}
		}
		void built_hulk(){
			int i=(size/2)-1;
			for(;i>=0;i--){
				heapify_down(i);
			}
		}
		void heapify_down(int i){
			int left=2*i+1;
			int right=2*i+2;
			int small=i;
			if(left<size&&arr[left]<arr[small]){
				small=left;
			}
			if(right<size&&arr[right]<arr[small]){
				small=right;
			}
			if(i!=small){
				swap(arr[i],arr[small]);
				heapify_down(small);
			}
		}
		void delete_root(){
		if(size==0) return;
		else{
			arr[0]=arr[size-1];
			size--;
			heapify_down(0);
		    }
	    }
	    void delete_by_index(int index){
	    	if(index>=size||index<0) return;
	    	if(index==0){
	    		delete_root();
	    		return;
			} 
	    	if(index==size-1){
	    		size--;
	    		return;
			}
			swap(arr[index],arr[size-1]);
			size--;
			int parent=(index-1)/2;
			if(arr[index]<arr[parent]){
				heapify_up(index);
			}
			else{
				heapify_down(index);
			}
		}
	    void min_heapsort(){
	    	while(size>0){
	    		swap(arr[0],arr[size-1]);
	    		size--;
	    		heapify_down(0);
			}
		}
		void min_heap_ascending(){
			if(size==0) return;
			int original_size=size;
			vector<int>temp;
			while(size>0){
				swap(arr[0],arr[size-1]);
				temp.push_back(arr[size-1]);
				size--;
				heapify_down(0);
			}
			int i=0;
			while(i<original_size){
				arr[i]=temp[i];
				i++;
			}
			size=original_size;
		}
		void print(){
		for(int i=0;i<size;i++){
			cout<<arr[i]<<' ';
		    }
		cout<<endl;
	    }
};
int main(){
	max_heap h1;
	int i=0,val;
//	h1.insert(54);
//	h1.insert(44);
//	h1.insert(65);
	for(i=0;i<10;i++){
		cin>>h1.arr[i];
		h1.size++;
	}
	h1.print();
	h1.built_bulk_tree();
	h1.print();
	h1.delete_root();
	h1.print();
//    min_heap h2;
//    cout<<"Min Heap"<<endl;
////    h2.insert(11);
////    h2.insert(34);
////    h2.insert(2);
////    h2.print();
//    for(int i=0;i<10;i++){
//    	cin>>h2.arr[i];
//    	h2.size++;
//	}
//	h2.print();
//    h2.built_hulk();
//    h2.print();
//    
}