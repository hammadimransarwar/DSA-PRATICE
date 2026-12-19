#include<iostream>
#include<vector>
using namespace std;
int pivot(int arr[],int s,int e){
	int idx=s-1;
	int pivot=e;
	for(int i=s;i<e;i++){
		if(arr[i]<arr[pivot]){
			idx++;
			swap(arr[i],arr[idx]);
		}
	}
	idx++;
	swap(arr[idx],arr[pivot]);
	return idx;
}
void quicksort(int arr[],int s,int e){
	if(s>=e) return;
	int p=pivot(arr,s,e);
	quicksort(arr,s,p-1);
	quicksort(arr,p+1,e);
}
void merge(int arr[],int s,int mid,int e){
	vector<int>temp;
	int i=s,j=mid+1;
	while(i<=mid&&j<=e){
		if(arr[i]<arr[j]){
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
		arr[idx+s]=temp[idx];
	}
}
void mergesort(int arr[],int s,int e){
	if(s>=e) return;
	int mid=s+(e-s)/2;
	mergesort(arr,s,mid);
	mergesort(arr,mid+1,e);
	merge(arr,s,mid,e);
}
void print(int arr[],int size){
	for(int i=0;i<size;i++)
	  cout<<arr[i]<<' ';
}
int main(){
	int arr[10]={1,10,4,89,67,57,12,56,23,66};
	print(arr,10);
	cout<<endl;
//	cout<<"Quick Sort"<<endl;
//	quicksort(arr,0,9);
//	print(arr,10);
    cout<<"Merge Sort"<<endl;
    mergesort(arr,0,9);
    print(arr,10);
}