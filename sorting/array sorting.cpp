#include<iostream>
#include<vector>
using namespace std;
///////////////////////////bubble sort
void bubblesort(int arr[],int size){
	int i,j,t;
	for(i=0;i<size;i++){
		for(j=0;j<size-1-i;j++){
			if(arr[j]<arr[j+1]){
			   t=arr[j];
			   arr[j]=arr[j+1];
			   arr[j+1]=t;	
			}
		}
	}
}
//////////////////////////////selection sort
void selection_sort(int arr[],int size){
	int i,j,t,min_index;
	for(i=0;i<size-1;i++){
		min_index=i;
		for(j=i+1;j<size;j++){
			if(arr[j]<arr[min_index]) min_index=j;
		}
		if(i!=min_index){
			t=arr[i];
			arr[i]=arr[min_index];
			arr[min_index]=t;	
		}
	}
}
///////////////////////////////////insertion sort
void insertion_sort(int a[],int size){
	int i,j,key;
	for(i=1;i<size;i++){
		key=a[i];
		for(j=i-1;j>=0&&a[j]<key;j--){
			a[j+1]=a[j];
		}
		a[j+1]=key;
	}
}
//////////////////////////////////quick_sort recusrsion
int partition(int a[],int s,int e){
	int idx=s-1,j,pivot=a[e];
	for(j=s;j<e;j++){
		if(a[j]<pivot){
			idx++;
			swap(a[j],a[idx]);
		}
	}
	idx++;
	swap(a[e],a[idx]);
	return idx;
}
void quick_sort(int arr[],int s,int e){
	if (s >= e) {
        return;
    }
	int p=partition(arr,s,e);
	quick_sort(arr,s,p-1);
	quick_sort(arr,p+1,e);
}
////////////////////////////////quick_sort ilterative
void quick_sort_ilterative(int arr[],int start,int end){
	if(start==end){
		return;
	}
	int stack[100];
	int top=-1;
	stack[++top]=start;
	stack[++top]=end;
	while(top>=0){
		end=stack[top--];
		start=stack[top--];
		int p=partition(arr,start,end);
		if(p-1>start){
			stack[++top]=start;
			stack[++top]=p-1;
		}
		if(p+1<end){
			stack[++top]=p+1;
			stack[++top]=end;
		}
	}
}
/////////////////////////////////merge sort recursion
void merge(int arr[],int mid,int s,int e){
    vector<int>temp;
    int i=s,j=mid+1;
    while(i<=mid&&j<=e){
    	if(arr[i]<=arr[j]){
    		temp.push_back(arr[i]);
    		i++;
		}
		else{
			temp.push_back(arr[j]);
			j++;
		}
	}
	while(i<=mid){
		temp.push_back(arr[i]);
    	i++;
	}
	while(j<=e){
		temp.push_back(arr[j]);
		j++;
	}
	for(int idx=0;idx<temp.size();idx++){
		arr[s+idx]=temp[idx];
	}
}
void merge_sort(int arr[],int start,int end){
	if(start>=end){
		return;
	}
	int mid=start+(end-start)/2;
	merge_sort(arr,start,mid);
	merge_sort(arr,mid+1,end);
	merge(arr,mid,start,end);
}
void display(int a[],int size){
	for(int i=0;i<size;i++){
		cout<<a[i]<<' ';
	}
	cout<<endl;
}
int main(){
	int a[10]={1,5,24,2,14,134,234,45,66,11};
	display(a,10);
	quick_sort_ilterative(a,0,9);
	display(a,10);
}