#include<iostream>
#include<stack>
using namespace std;
int precendence(char c){
	if(c=='*'||c=='/'||c=='%') return 2;
	if(c=='+'||c=='-') return 1;
	else return 0;
}
bool isDigit(char c){
	if(c>='0'&&c<='9') return true;
	else return false;
}
bool is_char(char c){
	if((c>='A'&&c<='Z')||(c>='a'&&c<='z')) return true;
	return false;
}
string in_to_post(string in){
	if(in.size()==0){
		return 0;
	}
	string post;
	stack<char>temp;
	for(int i=0;i<in.size();i++){
		char c=in[i];
		if(isDigit(c)==1||is_char(c)==1){
			post=post+c;
		}
		else if(c=='('){
			temp.push(c);
		}
		else if(c==')'){
			while(temp.empty()!=1&&temp.top()!='('){
				post+=temp.top();
				temp.pop();
			}
			temp.pop();
	    }
	    else{
	        while(temp.empty()!=1&&precendence(temp.top())>=precendence(c)){
	        	post=post+temp.top();
	        	temp.pop();
			}
			temp.push(c);	
		}
    }
    while(temp.empty()!=1){
    	post=post+temp.top();
    	temp.pop();
	}
	return post;
}
int main(){
	string infix="(a+b)*(c+d)";
	string post=in_to_post(infix);
	cout<<post<<endl;
}