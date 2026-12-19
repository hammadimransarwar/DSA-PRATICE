#include<iostream>
#define cap 10
using namespace std;
struct Stack{
	int top=-1;
	int arr[cap];
};
void push(Stack &s1,int x){
	if(s1.top>=cap-1){
		cout<<"Not in Capacity"<<endl;
		return;
	}
	s1.top++;
	s1.arr[s1.top]=x;	
}
void pop(Stack &s1){
	if(s1.top==-1){
		cout<<"Stack is empty"<<endl;
		return;
	}
	s1.top--;
}
bool IsEmpty(Stack s1){
	if(s1.top==-1){
		return true;
	}
	return false;
}
int top(Stack s1){
	if(s1.top==-1){
		cout<<"List is empty"<<endl;
		return -1;
	}
	return s1.arr[s1.top];
}
void display(Stack s1){
	if(s1.top==-1){
		cout<<"Empty"<<endl;
		return;
	}
	for(int i=0;i<=s1.top;i++){
		cout<<s1.arr[i]<<' ';
	}
	cout<<endl;
}
int main(){
 Stack s1,s2;
 push(s2,30);
 push(s1,2);
 push(s1,3);
 push(s1,4);
 push(s1,9);
 display(s1);
 display(s2);		
}