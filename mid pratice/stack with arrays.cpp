#include<iostream>
using namespace std;
#define max_cap 15
class Stack{
	public:
	int arr[max_cap];
	int top=-1;
	void push(int val){
		if(top>=max_cap-1){
			cout<<"Stack overflow"<<endl;
			return;
		}
		arr[++top]=val;
	}
	void pop(){
		if(top==-1){
			cout<<"Stack is empty"<<endl;
		}
		else{
			top--;
		}
	}
	void display(){
		if(top==-1){
			cout<<"Empty"<<endl;
			return;
		}
		for(int i=top;i>=0;i--){
			cout<<arr[i]<<' ';
		}
		cout<<endl;
	}	
};
int main(){
	Stack s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.display();
    s1.pop();
    s1.pop();
    s1.display();
    s1.pop();
    s1.display();
}