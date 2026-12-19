#include<iostream>
#include<vector>
using namespace std;
int find_pivot(int arr[],int s,int e){
	int idx=s-1,pivot=e;
	int i;
	for(i=s;i<e;i++){
		if(arr[i]<arr[pivot]){
			idx++;
			swap(arr[i],arr[idx]);
		}
	}
	idx++;
	swap(arr[idx],arr[pivot]);
	return idx;
}
void quick_sort(int arr[],int s,int e){
	if(s>=e) return;
	int pivot=find_pivot(arr,s,e);
	quick_sort(arr,s,pivot-1);
	quick_sort(arr,pivot+1,e);
}
//merge sort
void merge(int arr[],int s,int m,int e){
	int i=s,j=m+1;
	vector<int>temp;
	while(i<=m&&j<=e){
		if(arr[i]<arr[j]){
			temp.push_back(arr[i]);
			i++;
		}
		else{
			temp.push_back(arr[j]);
			j++;
		}
	}
	while(i<=m){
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
void merge_sort(int arr[],int s,int e){
	if(s>=e) return;
	int mid=s+(e-s)/2;
	merge_sort(arr,s,mid);
	merge_sort(arr,mid+1,e);
	merge(arr,s,mid,e);
}

void merge_sort_ilter(int arr[],int n){
	int left,curr_size;
	for(curr_size=1;curr_size<n;curr_size=curr_size*2){
		for(left=0;left<n;left=left+2*curr_size){
			int mid=min(left+curr_size-1,n-1);
			int right=min(left+2*curr_size-1,n-1);
			merge(arr,left,mid,right);
		}
	}
}
void merge_sort_ilterative_array(int arr[],int n){
	int curr_size=1;
	int left;
	for(curr_size=1;curr_size<n;curr_size=curr_size*2){
		for(left=0;left<n;left=left+2*curr_size){
			int right=min(left+curr_size-1,n-1);
			int mid=min(left+2*curr_size-1,2*n-1);
			merge(arr,left,mid,right);
		}
	}
}

void print(int arr[],int size){
	for(int i=0;i<size;i++){
		cout<<arr[i]<<' ';
	}
	cout<<endl;
}
int main(){
	int arr[]={12,4,11,-1,40,10};
//	cout<<"Quick Sort "<<endl;
//	quick_sort(arr,0,5);
//	print(arr,6);
    cout<<"Merge Sort"<<endl;
//    merge_sort_ilter(arr,6);
    print(arr,6);
}