#include<iostream>
#define cap 7
using namespace std;
class ArrayList{
private:
   int arr[cap];
   int size=0;
public:
   void Insert(int value,int pos){
   	if(size==cap){
   		cout<<"List is full"<<endl;
   		return;
	   }
	if(pos<0||pos>size){
		cout<<"No valid position"<<endl;
		return;
	}
	for(int i=size;i>pos;i--){
		arr[i]=arr[i-1];
	}
	arr[pos]=value;
	size++;
   }
   
    void remove(int pos){
	if(pos<0||pos>size){
		cout<<"No valid position"<<endl;
		return;
	}
	for(int i=pos;i<size-1;i++){
		arr[i]=arr[i+1];
    }
	size--;
   }
     
   void update(int pos,int val){
   	if(pos<0||pos>size){
		cout<<"No valid position"<<endl;
		return;
	}
	arr[pos]=val;
   }
   void clear(){
   	size=0;
   }
   int search(int val){
   	for(int i=0;i<size;i++){
   		if(arr[i]==val) return i;
	   }
	   return -1;
   }
   void reverse(){
   	int i,j=size-1,temp;
   	for(i=0;i<size/2;i++,j--){
   		temp=arr[i];
   		arr[i]=arr[j];
   		arr[j]=temp;
	   }
   }
   void display(){
   	for(int i=0;i<size;i++) cout<<arr[i]<<' ';
   	cout<<endl;
   }  
};
int main(){
	ArrayList l1;
	l1.Insert(10,0);
	l1.Insert(11,1);
	l1.Insert(12,2);
	l1.Insert(9,0);
	cout<<"1.after inser5ting"<<endl;
	l1.display();
	cout<<"2.after removing"<<endl;
	l1.remove(0);
	l1.display();
	cout<<"3.after updating 0 index"<<endl;
	l1.update(0,4);
	l1.display();
	cout<<"4.after searching result of 50 and 4"<<endl;
	if(l1.search(4)!=-1){
		cout<<"Found at index "<<l1.search(4)<<endl;
	}
	else cout<<"Not found "<<endl;
	if(l1.search(50)!=-1){
		cout<<"Found at index "<<l1.search(50);
	}
	else cout<<"Not found "<<endl;
	cout<<"5.After reverse is"<<endl;
	l1.reverse();
	l1.display();
	cout<<"6.After clearing"<<endl;
	l1.clear();
	l1.display();
}