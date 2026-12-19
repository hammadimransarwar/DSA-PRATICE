#include<iostream>
using namespace std;
class max_heap{
	public:
	    int arr[10];
		int size=0;
	void heapifydown(int i){
		int left=i*2+1;
		int right=i*2+2;
		int largest=i;
		if(left<size&&arr[left]>arr[largest]){
			largest=left;
		}
		if(right<size&&arr[right]>arr[largest]){
			largest=right;
		}
		if(i!=largest){
			swap(arr[i],arr[largest]);
			heapifydown(largest);
		}
	}
	void builtmaxheap(){
		for(int i=(size/2)-1;i>=0;i--){
			heapifydown(i);
		}
	}
	void heap_sort(){
		if(size==0) return;
		while(size>0){
			swap(arr[0],arr[size-1]);
			size--;
			heapifydown(0);
		}
	}
	void printheap(){
		for(int i=0;i<size;i++){
			cout<<arr[i]<<' ';
		}
	}	 
};
    class minheap{
    	public:
	    int arr[10];
		int size=0;
		void builtminheap(){
			for(int i=(size/2)-1;i>=0;i--){
			      heapifydown_min(i);	
			}
		}
		void heapifydown_min(int i){
			int left=i*2+1;
			int right=i*2+2;
			int smallest=i;
			if(left<size&&arr[left]<arr[smallest]){
				smallest=left;
			}
			if(right<size&&arr[right]<arr[smallest]){
				smallest=right;
			}
			if(smallest!=i){
				swap(arr[smallest],arr[i]);
				heapifydown_min(smallest);
			}
		}
		void printheap(){
		for(int i=0;i<size;i++){
			cout<<arr[i]<<' ';
		}
	}
	void heapsort(){
			if(size==0) return;
			while(size>0){
				swap(arr[0],arr[size-1]);
				size--;
				heapifydown_min(0);
			}
		}
	};
int main(){
//	max_heap h1;
//	cout<<"-------------max heap---------------------";
//	cout<<"\nEnter 10 unordered elements"<<endl;
//	for(int i=0;i<10;i++){
//		cin>>h1.arr[i];
//		h1.size++;
//	}
//	cout<<"\nBefore heap constructed"<<endl;
//	for(int i=0;i<10;i++)
//	   cout<<h1.arr[i]<<' ';
//	h1.builtmaxheap();
//	cout<<"\nAfter heap constructed"<<endl;
//	h1.printheap();
//	cout<<"\nSorted heap"<<endl;
//	h1.heap_sort();
//	for(int i=0;i<10;i++)
//	  cout<<h1.arr[i]<<' '; 
	cout<<"\n\n\n-------------min heap---------------------";
	minheap h2;
	cout<<"\nEnter 10 unordered elements"<<endl;
	for(int i=0;i<10;i++){
		cin>>h2.arr[i];
		h2.size++;
	}
	cout<<"\nBefore heap constructed"<<endl;
	for(int i=0;i<10;i++)
	   cout<<h2.arr[i]<<' ';
	   h2.builtminheap();
	cout<<"\nAfter heap constructed"<<endl;
	    h2.printheap();
	cout<<"\nHeap sort"<<endl;
	    h2.heapsort();
	for(int i=0;i<10;i++)
	  cout<<h2.arr[i]<<' ';
	    
		   
}