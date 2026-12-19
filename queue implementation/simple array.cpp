#include<iostream>
#define max_cap 10
using namespace std;
class queue{
	public:
	int arr[10];
	int front=-1;
	int rear=-1;
	void enqueue(int val){
		if(rear==max_cap-1){
			cout<<"Queue is full"<<endl;
			return;
		}
		if(rear==-1){
			front=0;
			rear=0;
		}
		else{
			rear++;
		}
		arr[rear]=val;
	}
	void dequeue(){
		if(front==-1&&rear==-1){
			cout<<"Empty.Nothing to dequeue"<<endl;
			return;
		}
		if(front==rear){
			front=-1;
			rear=-1;
		}
		else front++;
	}
	void display(){
		if(front==-1){
			cout<<"Empty"<<endl;
			return;
		}
		for(int i=front;i<=rear;i++){
			cout<<arr[i]<<' ';
		}
		cout<<endl;
	}
};
int main(){
	queue q1;
	q1.enqueue(12);
	q1.enqueue(111);
	q1.enqueue(133);
	q1.enqueue(1);
	q1.display();
	q1.dequeue();
	q1.dequeue();
	q1.display();
	q1.dequeue();
	q1.display();
	q1.dequeue();
	q1.dequeue();
	q1.display();
}