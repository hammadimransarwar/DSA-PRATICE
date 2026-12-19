#include<iostream>
#define cap 30
using namespace std;
class stack{
   private:
   int arr[cap];
   int top;
   public:
   stack(){
   	top=-1;
   }
   void push(int x){
   	if(top==cap-1){
   		cout<<"stack is full"<<endl;
   		return;
	   }
	  top++;
	  arr[top]=x;
   }
   void pop(){
   	if(top==-1){
   		cout<<"stack is empty"<<endl;
   		return;
	   }
	top--;   
   }
   bool is_empty(){
   	return top==-1;
   }
   bool is_full(){
   	return top==cap-1;
   }
   void display(int i){
   	if(top==-1||i>top){
   		return;
	   }
	   cout<<arr[i]<<' ';
	   display(++i);
   }
   void reverse(stack org){
   	if(org.is_empty()==1){
   		cout<<"Nothing to reverse stack is empty"<<endl;
   		return;
	   }
	   top=-1;
	for(int i=org.top;i>=0;i--){
		arr[++top]=org.arr[i];
	}   
   }	
};
int main(){
	stack s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Original stack: ";
    s.display(0);
    stack rev;
    cout<<"After reversing"<<endl;
    rev.reverse(s);
    rev.display(0);
}