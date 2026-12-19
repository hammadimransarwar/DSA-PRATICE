#include<iostream>
using namespace std;
int main(){
  int r=3,c=3;
 int a[r][c],i,j;
 for(i=0;i<r;i++){
 	for(j=0;j<c;j++){
 		cin>>a[i][j];
	 }
 }
 for (int i=0;i<r;i++){
 	for (int j=0;j<c;j++){
 		if (i==0||j==0||i==c-1||j==c-1){
 			cout<<a[i][j];
		 }
	 }
 }
}