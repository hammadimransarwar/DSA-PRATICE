#include<iostream>
#define max_cap 5
using namespace std;
class queue{
	public:
	int arr[max_cap];
	int front=-1,rear=-1;
	void enqueue(int val){
		if(rear==max_cap-1){
			cout<<"Queue is full"<<endl;
			return;
		}
		if(rear==-1){
			front=rear=0;
		}
		else{
			rear++;
		}
		arr[rear]=val;
	}
	void dequeue(){
		if(front==-1){
			cout<<"Queue is empty"<<endl;
			return;
		}
		else
		front++;
		if(front>rear){
			front=rear=-1;
		}
	}
	int Isempty(){
		return (front==-1&&rear==-1);
	}
	int front_val(){
	if(front==-1){
			cout<<"Queue is empty"<<endl;
			return -122223;
		}
		return arr[front];
	}
void display(){
	if(front==-1){
		cout<<"empty"<<endl;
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
   q1.enqueue(11);
   q1.enqueue(122);
   q1.enqueue(111);
   q1.display();
   q1.enqueue(222);
   q1.display();
   q1.enqueue(111);	
   q1.dequeue();
   q1.dequeue();
   q1.display();
   q1.dequeue();
   q1.dequeue();
   q1.display();
   q1.dequeue();
   q1.display();
   q1.dequeue();
}