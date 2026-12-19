#include<iostream>
#include<vector>
using namespace std;
class max_heap{
	public:
		int arr[70];
		int size=0;
		void insert(int val){
			if(size==50) return;
			arr[size]=val;
			size++;
			heapify_up(arr,size);
		}
		void heapify_up(int arr[],int size){
			int i=size-1;
			while(i>0){
				int parent=(i-1)/2;
				if(arr[parent]<arr[i]){
					swap(arr[parent],arr[i]);
					i=parent;
				}
				else{
					return;
				}
			}
		}
		void built_bulk_tree(int arr[],int size){
			int leap=(size-1)/2;
			for(;leap>=0;leap--){
				heapify_down(arr,leap,size);
			}
		}
		void heapify_down(int arr[],int index,int size){
			int left=index*2+1;
			int right=index*2+2;
			int largest=index;
			if(left<size&&arr[left]>arr[largest]){
				largest=left;
			}
			if(right<size&&arr[right]>arr[largest]){
				largest=right;
			}
			if(index!=largest){
				swap(arr[index],arr[largest]);
				heapify_down(arr,largest,size);
			}
		}
		void heap_sort(int arr[],int size){
			int tempor_size=size;
			while(tempor_size>0){
				swap(arr[0],arr[tempor_size-1]);
				tempor_size--;
				heapify_down(arr,0,tempor_size);
			}
		}
		void heap_sort_desc(int arr[],int size){
			int i=0,j=size-1;
			while(i<j){
				swap(arr[i],arr[j]);
				i++;
				j--;
			}
	    }
	    void delete_root(int arr[],int si){
	    	if(size==0) return;
	    	arr[0]=arr[si-1];
	    	size--;
	    	heapify_down(arr,0,size);
		}
		void delete_by_index(int index,int arr[],int si){
			if(index<0||index>=si) return;
			arr[index]=arr[si-1];
			size--;
			if(arr[index]>arr[(index-1)/2]){
				heapify_up(arr,index);
			}
			else{
				heapify_down(arr,index,size);
			}
		}
};
int main(){
	
}