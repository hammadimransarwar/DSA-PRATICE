#include<stdio.h>
#define cap 7
typedef struct List{
	int arr[cap];
	int size;
	int *current;
}List;
void start(List *list){
	list->current=list->arr;
}
void tail(List *list){
	list->current=&list->arr[list->size-1];
}
void next(List *list){
	if(list->current==&list->arr[list->size-1]){
		printf("Current is not incremented");
		return;
	}
	list->current++;
}
void back(List *list){
	if(list->current==list->arr){
		printf("Current is not decremented");
		return;
	}
	list->current--;
}
List createlist(){
	List list;
	list.size=0;
	list.current=NULL;
	return list;
}
List copy_list(List l1){
	List list;
	int index;
	list.size=l1.size;
	if (l1.current != NULL) {
    int index = l1.current - l1.arr;
    list.current = &list.arr[index];
} else {
    list.current = NULL;
}
	for(int i=0;i<l1.size;i++){
		list.arr[i]=l1.arr[i];
	}
	return list;
}
void clear(List *l1){
	int j=1;
	l1->size=0;
	l1->current=NULL;
}
void insert(List *l,int val){
	if(l->size==0){
	l->arr[0] = val;
    l->size = 1;
    l->current = l->arr; // point to the new first element
    return;
	}
	if(l->size==cap){
		printf("List is full");
		return;
	}
    if(l->current<l->arr || l->current>&l->arr[l->size-1]){
    	printf("Not a valid position");
    	return;
	}
	for(int *i=&l->arr[l->size];i>l->current;i--){
		*i=*(i-1);
	}
	*(l->current)=val;
	l->size++;
} 
void remove_list(List *l){
	if(l->size==0){
		printf("List is empty");
		return;
	}
    if(l->current<l->arr || l->current>&l->arr[l->size-1]){
    	printf("Not a valid position");
    	return;
	}
	for(int *i=l->current;i<&l->arr[l->size-1];i++){
		*i=*(i+1);
}
	l->size--;
	if(l->size==0){
		l->current=NULL;
	}
	if(l->current>&l->arr[l->size-1]){
		l->current--;
	}
} 
int get(List l1){
	return *(l1.current);
}
void update(List *l1,int v){
	*(l1->current)=v;
}
int length(List l1){
	return l1.size;
}
int find(List l1,int value){
	for(int i=0;i<l1.size;i++){
		if(l1.arr[i]==value){
			return i;
		}	
	}
	
			return -1;

}
int main(){
	
}