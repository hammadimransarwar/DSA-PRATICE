#include<iostream>
#define cap 30
using namespace std;
class List{
	private:
		int arr[cap];
		int size;
	public:
	List(){
		size=0;
	}
	void insert(int x,int pos){
		if(size==cap){
			cout<<"list is full"<<endl;
			return;
		}
		if(pos<0||pos>size){
			cout<<"pos is invalid"<<endl;
			return;
		}
		for(int i=size;i>pos;i--){
			arr[i]=arr[i-1];
		}
		arr[pos]=x;
		size++; 
	}
	void delete_(int pos){
		if(pos<0||pos>=size){
			cout<<"pos is invalid"<<endl;
			return;
		}
		for(int i=pos;i<size-1;i++){
			arr[i]=arr[i+1];
		}
		size--;
	}
	void clear(){
		size=0;
	}
	void traverse(){
		for(int i=0;i<size;i++){
			cout<<arr[i]<<' ';
		}
		cout<<endl;
	}
	int search(int x){
		if(size==0){
			cout<<"list is empty"<<endl;
			return;
		}
		for(int i=0;i<size;i++){
			if(arr[i]==x){
				return i;
			}
		}
		return -1;
	}		
};
int main(){
	List l1;
	l1.insert(12,0);
	l1.insert(122,0);
	l1.insert(22,1);
	l1.insert(23,1);
	l1.traverse();
	l1.delete_(2);
	l1.traverse();
}