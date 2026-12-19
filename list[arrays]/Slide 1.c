#include<stdio.h>
#define cap 7
typedef struct List{
	int arr[cap];
	int size;
}List;
List createList(){
	List list;
	list.size=0;
	return list;
}
List copyList(List list){
	if(list.size==0){
	 printf("No list to copy\n");
	 List empty;
	 empty.size=0;
	 return empty;
	}
	List copy;
	copy.size=0;
	for(int i=0;i<list.size;i++){
		copy.arr[i]=list.arr[i];
		copy.size++;
	}
	return copy;
}
void clear(List* list){
	list->size=0;
}
void Insert(List* list,int x,int pos){
	int i;
	 if(list->size==cap){
    	printf("List is full\n");
		return;
	}
	if(pos<0||pos>list->size){
	printf("Not valid position\n");
	return;
}
	for(i=list->size;i>pos;i--){
		list->arr[i]=list->arr[i-1];
	}
	list->arr[pos]=x;
	list->size++;
}
void Remove(List* list,int pos){
	int i;
	if(pos<0||pos>=list->size){
	printf("Not valid position\n");
	return;
}
	for(i=pos;i<list->size-1;i++){
		list->arr[i]=list->arr[i+1];
	}
	list->size--;
}
int get(List list,int pos){
	return list.arr[pos];
}
void update(List *list,int pos,int val){
	list->arr[pos]=val;
}
int find(List list,int value){
	int i;
	for(i=0;i<list.size;i++){
		if(list.arr[i]==value) {
		printf("Found\n");
		return i;
	    }
	}
    printf("Not found\n");
	return -1;	
}
int length(List list){
	return list.size;
}
void display(List list){
	for(int i=0;i<list.size;i++){
		printf("%d ",list.arr[i]);
	}
	printf("\n");
}
int main(){
	List l1;
	l1=createList();
	Insert(&l1,10,0);
	display(l1);
	Insert(&l1,11,1);
	Insert(&l1,12,2);
	Insert(&l1,13,0);
	display(l1);
	printf("Value get is:%d\n",get(l1,0));
	update(&l1,2,13);
	display(l1);
	find(l1,13);
	find(l1,15);
	printf("Length:%d \n",length(l1));
	Remove(&l1,2);
	display(l1);
	printf("Now Length:%d \n",length(l1));
}