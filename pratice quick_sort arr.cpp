#include<iostream>
using namespace std;
int partition(int a[],int s,int e){
	int idx=s-1;
	int pivot=a[e];
	for(int j=s;j<e;j++){
		if(a[j]<=pivot){
			idx++;
			swap(a[j],a[idx]);
		}
	}
	idx++;
	swap(a[idx],a[e]);
	return idx;
}
void quick_sort(int a[],int s,int e){
	if(s>=e){
		return;
	}
	int p=partition(a,s,e);
	quick_sort(a,s,p-1);
	quick_sort(a,p+1,e);
}
int main(){
	int arr[10]={12,33,55,9,4,0,23,55,12,55};
	for(int i=0;i<10;i++){
		cout<<arr[i]<<' ';
	}
	cout<<endl;
	quick_sort(arr,0,9);
	for(int i=0;i<10;i++){
		cout<<arr[i]<<' ';
	}
}