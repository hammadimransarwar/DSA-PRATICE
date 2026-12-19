#include<iostream>
#define max_cap 8
using namespace std;
class Circular_Queue{
	public:
		int arr[max_cap];
		int front=-1,rear=-1,size=0;
	void enqueue(int val){
		if(size==max_cap){
			cout<<"Full stack"<<endl;
			return;
		}
		if(size==0){
			rear=0;
		    front=0;
			}
		else rear=(rear+1)%max_cap;
		arr[rear]=val;
		size++;
	}
	void dequeue(){
		if(size==0){
			cout<<"Empty"<<endl;
			return;
		}
		if(front==rear){
			front=rear=-1;
		}
		else front=(front+1)%max_cap;
		size--;
	}
	void display(){
		if(size==0){
			cout<<"Empty nothing to display"<<endl;
		}
		int i=front;
		int count=0;
		while(count<size){
			cout<<arr[i]<<' ';
			if(i==max_cap-1){
				i=0;
			}
			else i++;
			count++;
		}
		cout<<endl;
	}	
};
int main(){
	
}