#include<iostream>
using namespace std;
class min_heap{
	public:
		int arr[50];
		int size=0;
		void insert(int val){
			if(size==50) return;
			arr[size]=val;
			size++;
			heapify_up(arr,size);
		}
		void heapify_up(int arr[],int size){
			size--;
			while(size>0){
				int parent=(size-1)/2;
				if(arr[parent]>arr[size]){
					swap(arr[parent],arr[size]);
					size=parent;
				}
				else{
					return;
				}
			}
		}
		void built_bulk(int arr[],int size){
			int leap=(size/2)-1;
			for(;leap>=0;leap--){
				heapify_down(arr,leap,size);
			}
		}
		void heapify_down(int arr[],int index,int size){
			int left=index*2+1;
			int right=index*2+2;
			int smaller=index;
			if(left<size&&arr[left]<arr[smaller]){
				smaller=left;
			}
			if(right<size&&arr[right]<arr[smaller]){
				smaller=right;
			}
			if(index!=smaller){
				swap(arr[index],arr[smaller]);
				heapify_down(arr,smaller,size);
			}
		}
		void heap_sort(int arr[],int size){
			int i=size-1;
			while(i>=0){
				swap(arr[0],arr[i]);
				i--;
				heapify_down(arr,0,i+1);
			}
		}
		void heap_ascending(int arr[],int size){
			int i=0,j=size-1;
			while(i<=j){
				swap(arr[i],arr[j]);
				i++;
				j--;
			}
		}
		
};
int main(){
	
}