#include<iostream>
using namespace std;
int main(){
	int city1,city2,i,j,f=0;
	cout<<"Enter number of cities"<<endl;
	cin>>city1;
	cin>>city2;
	int **n_cities=new int*[city1];
	for(i=0;i<city1;i++){
		n_cities[i]=new int[city2];
	}
	cout<<"\nEnter distance for cities"<<endl;
	for(i=0;i<city1;i++){
		for(j=0;j<city2;j++){
			cin>>n_cities[i][j];
		}
	}
	cout<<"\nThe distance among cities are"<<endl;
	for(i=0;i<city1;i++){
		for(j=0;j<city2;j++){
			cout<<n_cities[i][j];
		}
		cout<<endl;
	}
	int **copy_n_cities=new int*[city1];
	for(i=0;i<city1;i++){
		copy_n_cities[i]=new int[city2];
	}
	for(i=0;i<city1;i++){
		for(j=0;j<city2;j++){
			copy_n_cities[i][j]=n_cities[j][i];
		}
	}
	cout<<"\nAfter transpose it is as"<<endl;
	for(i=0;i<city1;i++){
		for(j=0;j<city2;j++){
			cout<<copy_n_cities[i][j];
		}
		cout<<endl;
	}
	cout<<"\nChecking data is valid or not"<<endl;
	for(i=0;i<city1;i++){
		if(f) break;
		for(j=0;j<city2;j++){
		 if(n_cities[i][j]!=copy_n_cities[i][j])
		  {
		  	cout<<"Data is invalid"<<endl;
		  	f=1;
		  	break;
		  }
		}
	}
	for(int i=0;i<city1;i++){
		delete[]n_cities[i];
	}
	delete[]n_cities;
	for(int i=0;i<city1;i++){
		delete[]copy_n_cities[i];
	}
	delete[]copy_n_cities;
	if(!f)cout<<"data is valid"<<endl;
	return 0;
}