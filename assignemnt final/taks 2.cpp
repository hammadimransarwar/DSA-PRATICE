#include<iostream>
using namespace std;
class heap{
	public:
	    int arr[25];
		int size=0;
	void insert(int val){
		if(size==25) return;
		arr[size++]=val;
		heapifyup();
	}
	void heapifyup(){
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
	void heapify_parameter(int index){
		int i=index;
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
	void builtmaxheap(){
		for(int i=(size/2)-1;i>=0;i--){
			heapifydown(i);
	}
}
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
	void printheap(){
		for(int i=0;i<size;i++){
			cout<<arr[i]<<' ';
		}
	}
	void deleteRoot(){
		if(size==0) return;
		arr[0]=arr[size-1];
		size--;
		heapifydown(0);
	}
	void deletebyindex(int index){
		if(size==0||index>=size) return;
		if(index==0) deleteRoot();
		else if(index==size-1){
			size--;
			return;
		}
		swap(arr[index],arr[size-1]);
		size--;
	    if(index > 0 && arr[index] > arr[(index-1)/2]){
			heapify_parameter(index);
		}
		else heapifydown(index);
	}	 
};
int main(){
	heap h1;
	int n,value,index;
	cout<<"Enter 18 integers: "<<endl;
	for(int i=0;i<10;i++){
		cin>>h1.arr[i];
		h1.size++;
	}
	cout<<"\nArray before heap construction: "<<endl;
    h1.printheap();
    cout<<"Building max heap"<<endl;
    h1.builtmaxheap();
    cout<<"\nArray after heap construction: "<<endl;
    h1.printheap();
    cout<<"Enter the number of values to insert: "<<endl;
    cin>>n;
//    for(int i=0;i<n;i++){
//    	cin>>value;
//    	h1.insert(value);
//	}
//    cout<<"\nArray after inserting values one by one: "<<endl;
//    h1.printheap();
    cout<<"After root deletion print"<<endl;
    h1.deleteRoot();
    h1.printheap();
    cout<<"After index deleting"<<endl;
    cin>>index;
    h1.deletebyindex(index);
   
}