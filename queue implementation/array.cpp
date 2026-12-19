#include<iostream>
using namespace std;
#define max_cap 5
class Queue{
	public:
	int arr[max_cap];
	int front=-1;
	int rear=-1;
    void enqueue(int val){
    	if((rear+1)%max_cap==front){
    		cout<<"FULL"<<endl;
		}
		else{
			if(front==-1){
				rear=front=0;
			}
			else{
				rear=(rear+1)%max_cap;
			}
			arr[rear]=val;
		}
	}
	int isEmpty(){
		return (rear==-1&&front==-1);
	}
	int isfull(){
		return ((rear + 1) % max_cap == front&&(!isEmpty()));
	}
	void dequeue(){
		if(front==-1&&rear==-1){
			cout<<"empty"<<endl;
			return;
		}
		else{
			if (front == rear) { // only one element
               front = rear = -1;
		    } 
			else{
				front=(front+1)%max_cap;
			}
		}
	}
	void display(){
		if(front==-1) {
			cout<<"empty"<<endl;
			return;
		}
		else{
			int i;
			if(front<=rear){
			for(i=front;i<=rear;i++){
				cout<<arr[i]<<' ';
			}
			cout<<endl;
		}
		else{
			for(i=front;i<max_cap;i++){
				cout<<arr[i]<<' ';
			}
			for(i=0;i<=rear;i++){
				cout<<arr[i]<<' ';
			}
		}
		}
		cout<<endl;
	}
	
};
int main(){
	Queue q1;
	cout<<"Enqueuing the values 1 2 5 22 0"<<endl;
	q1.enqueue(1);
	q1.enqueue(2);
	q1.enqueue(5);
	q1.enqueue(22);
	q1.enqueue(0);
    cout<<"After enqueue displaying"<<endl;
    q1.display();
    cout<<"After dequeue first 2 elements "<<endl;
    q1.dequeue();
    q1.dequeue();
	q1.display();
	q1.enqueue(22);
	q1.display();
	q1.dequeue();
	q1.display();
    q1.dequeue();
    q1.dequeue();
    q1.display();
    //q1.display();
    
}