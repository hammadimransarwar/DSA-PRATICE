#include<iostream>
using namespace std;
class book{
	public:
	string title;
	string author;
	int price;
	int public_year;
    float user_rat;
    book(string tit,string aut,int pri,int publ_year,float rat){
    title=tit;
	author=aut;
	price=pri;
	public_year=publ_year;
    user_rat=rat;
	}
	book(){
	title="NUN";
	author="NULL";
	price=0;
	public_year=0;
    user_rat=0.00;
	}
	void display(){
	cout<<title<<endl;
	cout<<author<<endl;
	cout<<price<<endl;
	cout<<public_year<<endl;
    cout<<user_rat<<endl;
    cout<<endl;
	}
};
void insertion_sort(book b[]){
	book key;
	int i,j;
 for(i=1;i<3;i++){
 	key=b[i];
    for(j=i-1;j>=0;j--){
 		if(key.user_rat>b[j].user_rat)
 		 	b[j+1]=b[j];
		else if(key.user_rat==b[j].user_rat&&key.price>b[j].price)
			b[j+1]=b[j];
		else if(key.user_rat==b[j].user_rat&&key.price==b[j].price&&key.public_year>b[j].public_year)
			b[j+1]=b[j];
	}
    b[j+1]=key;
 }	
}
int main(){
   book b[3];
   cout<<"---------------------------------------Inserting values----------------------------------------"<<endl;
   b[0]={"Parion ki Kahani","ghumnam",1200,2000,4.44};
   b[0].display();
   b[1]={"Peer-e-Kamil","Usman Ghani",1000,2004,8.00};
   b[1].display();
   b[2]={"Jannat ka patta","Nimra Ahmed",2000,2010,10.00};
   b[2].display();
   cout<<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~!Inserted!~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~"<<endl;
   cout<<"After sorting"<<endl;
   insertion_sort(b);
   for(int i=0;i<3;i++){
   	b[i].display();
   }
   
}