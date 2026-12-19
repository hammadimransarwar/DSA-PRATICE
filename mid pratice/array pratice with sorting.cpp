#include<iostream>
using namespace std;
void bubble_sort(int arr[],int size){
	int temp,i,j;
	for(i=0;i<size-1;i++){
		for(j=0;j<size-i-1;j++){
			if(arr[j]<arr[j+1]){
			 temp=arr[j];
			 arr[j]=arr[j+1];
			 arr[j+1]=temp;	
			}
		}
	}
}
void selection_sort(int arr[],int size){
	int min,temp,j;
	for(int i=0;i<size-1;i++){
		min=i;
		for(j=i+1;j<size;j++){
			if(arr[j]<arr[min]) min=j;
		}
		if(i!=min){
			temp=arr[i];
			arr[i]=arr[min];
			arr[min]=temp;
		}
	}
}
 int partition(int arr[],int start,int end){
 	int index=start-1,j;
 	int pivot=arr[end];
 	for(j=start;j<end;j++){
 		if(arr[j]<=pivot){
 			index++;
 			swap(arr[index],arr[j]);
		 }
	 }
	 index++;
	 swap(arr[end],arr[index]);
	 return index;
 }
 void quick_sort(int arr[],int start,int end){
 	if(start<end){
 		int p=partition(arr,start,end);
 		quick_sort(arr,start,p-1);
 		quick_sort(arr,p+1,end);
	 }
 }
int main(){
//	int arr[10]={1,3,4,2,123,3,2,1,4,3};
//	for(int i=0;i<10;i++){
//		cout<<arr[i]<<' ';
//	}
//	cout<<endl;
//	quick_sort(arr,0,9);
//	for(int i=0;i<10;i++){
//		cout<<arr[i]<<' ';
//	}
//dma for single arrays
    int size1,size2,i;
    cin>>size1;
    cin>>size2;
//    int *p=new int[size];
//    for(i=0;i<size;i++){
//    	cin>>p[i];
//	}
//	for(i=0;i<size;i++){
//    	cout<<p[i]<<' ';
//	}
//dma for doubly arrays
int **p=new	int*[size1];
for(i=0;i<size1;i++){
	p[i]=new int[size2];
}
}