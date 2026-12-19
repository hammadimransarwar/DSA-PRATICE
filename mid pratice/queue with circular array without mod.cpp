#include<iostream>
using namespace std;
#define max_cap 4
class circular_queue{
	public:
	int arr[max_cap];
	int front=0,rear=0;
	int size=0;
	void enqueue(int val){
		if(size==max_cap){
			cout<<"Error:Queue is full can't add more data"<<endl;
			return;
		}
		arr[rear]=val;
		if(rear==max_cap-1){
			rear=0;
		}
		else{
			rear++;
		}
		size ++;
	}
	void dequeue(){
		if(size==0){
			cout<<"Error:Nothing present in stack"<<endl;
		}
		if(front==max_cap-1){
			front=0;
		}
		else front++;
		size--;
	}
	int Isempty(){
		return (size==0);
	}
	int front_val(){
		if(size==0){
			cout<<"Error:No value to print empty queue"<<endl;
			return -1232232;
		}
		return arr[front];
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
	circular_queue q1;
	q1.enqueue(12);
	q1.enqueue(23);
	q1.display();
	q1.enqueue(122);
	q1.enqueue(34);
	q1.enqueue(222);
	q1.display();
	q1.dequeue();
	q1.display();
	q1.enqueue(-1);
	q1.display();
}