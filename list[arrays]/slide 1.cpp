#include<iostream>
#define cap 7
using namespace std;
class List{
  private:
  	int arr[cap];
  	int size=0;
  public:	

  	List copy_list(){
  		if(size==0){
  			cout<<"List is empty"<<endl;
  			List empty;
  			empty.size=0;
  			return empty;
		  }
  		List new_list;
  		new_list.size=size;
  		for(int i=0;i<size;i++){
  			new_list.arr[i]=arr[i];
		  }
		  return new_list;
	  }
	  void Clear(){
	  	size=0;
	  }
	  void Insert(int value,int pos){
	  	if(size==cap){
	  		cout<<"list is full"<<endl;
	  		return;
		}
		if(pos<0||pos>size){
		  	cout<<"Not valid position"<<endl;
		  	return;
		}
		for(int i=size;i>pos;i--){
		  	arr[i]=arr[i-1];
		 }
		  arr[pos]=value;
		  size++;
	  }
	void Remove(int pos){
	  	if(pos<0||pos>=size){
		  	cout<<"Not valid position"<<endl;
		  	return;
		}
		for(int i=pos;i<size;i++){
		  	arr[i]=arr[i+1];
		}
		   size--;
	}
	int get(int pos){
		if(pos<0||pos>=size){
		  	cout<<"Not valid position"<<endl;
		  	return -1;
		}
	return arr[pos];
    }
    void update(int pos,int val){
    	if(pos<0||pos>=size){
		  	cout<<"Not valid position"<<endl;
		  	return;
		}
	arr[pos]=val;
    }
    int find(int value){
	int i;
	for(i=0;i<size;i++){
		if(arr[i]==value) {
		printf("Found\n");
		return i;
	    }
	}
    printf("Not found\n");
	return -1;	
}
int length(){
	return size;
}
void display(){
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
}
}; 
int main(){
	   List l1;

    cout << "--- Inserting ---" << endl;
    l1.Insert(10, 0); // [10]
    l1.Insert(20, 1); // [10, 20]
    l1.Insert(30, 2); // [10, 20, 30]
    l1.Insert(15, 1); // [10, 15, 20, 30]
    l1.display();

    cout << "--- Get element at index 2 ---" << endl;
    cout << "Element at index 2: " << l1.get(2) << endl;

    cout << "--- Updating index 2 to 99 ---" << endl;
    l1.update(2, 99); // [10, 15, 99, 30]
    l1.display();

    cout << "--- Finding elements ---" << endl;
    cout<< l1.find(99);  // Found
    cout<<l1.find(50);  // Not found

    cout << "--- Removing index 1 ---" << endl;
    l1.Remove(1); // [10, 99, 30]
    l1.display();

    cout << "--- Current Length ---" << endl;
    cout << "Length: " << l1.length() << endl;

    cout << "--- Copying list ---" << endl;
    List l2 = l1.copy_list();
    l2.display();

    cout << "--- Clearing list l1 ---" << endl;
    l1.Clear();
    l1.display(); // Should print nothing

    cout << "Length after clearing: " << l1.length() << endl;

    return 0;
}