#include<iostream>
using namespace std;
class Movie{
	public:
	int movieID;
	string title;
	string genre;
	float rating;
	int duration;
	int releaseYear;
	bool watched;
	Movie *next;
	Movie *prev;
	public:
	Movie(){
	movieID=0;
	title="NULL";
	genre="NULL";
	rating=0.0;
	duration=0;
	releaseYear=0;
	watched=false;
	next=nullptr;
	prev=nullptr;
	}
	Movie(int m_ID,string Title,string gen,float rat,int dur,int rel_year,bool watch){
	movieID=m_ID;
	title=Title;
	genre=gen;
	rating=rat;
	duration=dur;
	releaseYear=rel_year;
	watched=watch;
	next=nullptr;  
	prev=nullptr;  
}
	void displayMovie(){
		cout<<"--------------------------------------------"<<endl;
		cout<<"--------------------------------------------"<<endl;
		cout<<"Movie Id: "<<movieID<<endl;
		cout<<"Title: "<<title<<endl;
		cout<<"Genre: "<<genre<<endl;
		cout<<"Rating: "<<rating<<endl;
		cout<<"Duration: "<<duration<<endl;
		cout<<"ReleaseYear: "<<releaseYear<<endl;
		cout<<"watched(1)/Not(0): "<<watched<<endl;
	}
	void markWatched(){
		watched=true;
	}
	bool operator>(Movie m1){
		return rating>m1.rating;
	}
	
	bool operator<(Movie m1){
		return rating<m1.rating;
	}
	bool operator==(Movie m1){
		return rating==m1.rating;
	}
};
//extra func
void swapMovieData(Movie *a, Movie *b) {
	if(a==nullptr || b==nullptr) return;
    swap(a->movieID, b->movieID);
    swap(a->title, b->title);
    swap(a->genre, b->genre);
    swap(a->rating, b->rating);
    swap(a->duration, b->duration);
    swap(a->releaseYear, b->releaseYear);
    swap(a->watched, b->watched);
}
bool check_duplicates(Movie *m,int id){
	while(m!=NULL){
		if(m->movieID==id){
			return 0;
		}
		m=m->next;
	}
	return 1;
}
//Watchlilst class
class Watchlist{	
   Movie *head=NULL;
   Movie *current=NULL;
 public:
 	//addmovie in watch list
 	void addMovie(int m_ID,string Title,string gen,float rat,int dur,int rel_year,bool watch){
   	if(check_duplicates(head,m_ID)==0){
	   cout<<"Duplicates movies error"<<endl;
	   return;
}
   	Movie *node=new Movie(m_ID,Title,gen,rat,dur,rel_year,watch);
  	if(head==NULL){
   		head=node;
   		current=node;
   		return;
	   }
   	int choice;
   	cout<<"1.Add by sort\n2.Add at the end"<<endl;
   	cout<<"Enter your choice to add the movie: ";
   	cin>>choice;
    Movie *temp=head;
    if(choice==2){
   	while(temp->next!=NULL){
   		temp=temp->next;
	   }
	   temp->next=node;
	   node->prev=temp;
	   current=node;
	   return;
   }
   while(temp!=NULL&&temp->rating<node->rating){
   	temp=temp->next;
   }
   if(head==temp){
   node->next=head;
   node->prev=NULL;
   head->prev=node;
   head=node;	
   }
   else if(temp==NULL){
	   Movie *last = head;
        while(last->next != NULL) last = last->next;
        last->next = node;
        node->prev = last;
   }
   else{
   	node->next = temp;
    node->prev = temp->prev;
    temp->prev->next = node;
    temp->prev = node;
   }
  current=node;
   }
   //delete rows with rating below
   void delete_row_rating_below(float threshold){
   	Movie *temp=head;
   	while(temp!=NULL){
   		if(temp->rating<threshold){
   			if(temp==head){
   				Movie *delete_=temp;
   				head=head->next;
   				temp=head;
   				current=head;
   				if(head!=NULL) head->prev=NULL;
   				delete delete_;
			   }
			else{
				Movie *delete_=temp,*pre;
				pre=temp->prev;
				temp=temp->next;
				pre->next=temp;
				if(temp!=NULL) temp->prev=pre;
				current=temp;
				delete delete_;
			}   
		   }
		   else temp=temp->next;
	   }
	   
   }
   //display_forward
   void display_forward(){
   	if(head==NULL) return;
   	Movie *temp=head;
   	while(temp!=NULL){
   		temp->displayMovie();
   		temp=temp->next;
	   }
   }
   //display_reverse	
   void display_reverse(){
   	if(head==NULL) return;
   	Movie *temp=head;
   	while(temp->next!=NULL){
   		temp=temp->next;
	   }
	   while(temp!=NULL){
	   	temp->displayMovie();
	   	temp=temp->prev;
	   }
   }
   //Sort in descending ones
   void sortbyrating(){
   	if(head==NULL) return;
   	bool swapped;
   	Movie *temp,*last=NULL;
   	do{
   	   swapped=false;
		temp=head;
		while(temp->next!=last){
			if(temp->rating<temp->next->rating){
		       swapMovieData(temp,temp->next);
		       swapped=true;
		    }
		    temp=temp->next;
		}
		last=temp;
	}while(swapped);
   }
   //recomended next movie with higher rating and same caterogy
   Movie* recommendNext(string genre){
   	if(current==NULL) return NULL;
   	Movie *temp=current->next;
   	while(temp!=NULL){
   		if(temp->genre==genre&&(temp->rating>current->rating)) return temp;
   		else temp=temp->next;
	   }
	   return NULL;
   }
   //move to next
   void move_next(){
   	if(current==NULL) return;
   	if(current->next==NULL) cout<<"ERROR:Watchlist ended cannot move to next movie add more movie!"<<endl;
   	else current=current->next;
   }
   //move to pre
   void move_pre(){
   	if(current==NULL) return;
   	if(current->prev==NULL) cout<<"ERROR:Watchlist is at head cannot move to previous movie add more movie!"<<endl;
   	else current=current->prev;
   }
   //find movie by title
   Movie* findMovieByTitle(string title){
   	if(head==NULL) return NULL;
   	Movie *temp=head;
   	while(temp!=NULL){
   		if(temp->title==title) return temp;
   		temp=temp->next;
	   }
	   return NULL;
   }
   //Display top rated movies
   void getTopRated(int n){
   	if(head==NULL) return;
   	Movie *temp=head;
	int i=0;
	sortbyrating();       
   	while(temp!=NULL&&i<n){
		   temp->displayMovie();
		   cout<<endl;
		   i++;
		   temp=temp->next;
	    }
   		
	}
   //watched movie as marked
   void markAsWatched(string tit){
   	if(head==nullptr) return;
   	Movie *temp=head;
   	while(temp!=NULL){
   		if(temp->title==tit){
   			if(temp->watched==false) temp->markWatched();
   			else return;
		   }
		   temp=temp->next;
	   }
   }
   //remove watched movie
   void removeWatched(){
   	if(head==nullptr) return;
   	Movie *temp=head;
   	while(temp!=NULL){
   		if(temp->watched==true){
   			Movie *del=temp;
   			if(head==temp){
				head=head->next;
				if(head!=NULL) head->prev=NULL;
				temp=head;
				delete del;
				current=temp;    
			   }
			   else{
			   	Movie *pre;
			   	pre=temp->prev;
			   	pre->next=temp->next;
			   	temp=temp->next;
			   	if(temp!=NULL) temp->prev=pre;
			   	delete del;
			   }
		   }
		   else temp=temp->next;
	   }
   } 
};
int main(){
   	Watchlist w1;
   	int choice;
   	cout<<"+++++++++++++++++++++++++++++++++++++++++++++++++++Options+++++++++++++++++++++++++++++++++++++++++++++++";
   	cout<<"\n1. Add Movie\n"
	<<"2.Delete Low Rated Movies\n"
	<<"3.Display Watchlist (Forward)\n"
	<<"4.Display Watchlist (Backward)\n"
	<<"5.Sort by Rating\n"
	<<"6.Recommend Next Movie (Same Genre)\n"
	<<"7. Move to Next Movie\n"
	<<"8.Move to Previous Movie\n"
	<<"9.Search Movie by Title\n"
	<<"10.Mark Movie as Watched\n"
	<<"11.Remove Watched Movies\n"
	<<"12.Show Top Rated Movies\n"
	<<"13.Exit"<<endl;
	while(1){
   		cout<<"\n\n-------Enter your choice from options----";
   	cin>>choice;
   	cout<<"\n()...doing your req pls wait for a while........................\n";
   	if(choice==1){
   		float mrating;
		int ID,mduration,mYear;
		string mgenere,mtitle;
		bool mwatched;
	    cout<<"Enter Movie ID :";
	    cin>>ID;
	    cin.ignore(); 
	    cout<<"Enter movie name :";
	    getline(cin, mtitle);
	    cout<<"Enter movie genere:";
	    getline(cin,mgenere);
	    cout<<"Enter movie Rating:";
	    cin>>mrating;
	    cout<<"Enter movie duration(minutes) :";
	    cin>>mduration;
	    cout<<"Enter movie release year:";
	    cin>>mYear;
	    cout<<"Enter movie watched or not:";
	    cin>>mwatched;
	   w1.addMovie(ID,mtitle,mgenere,mrating,mduration,mYear,mwatched);
	   }
	   else if(choice==2){
	   	float rat;
	   	cout<<"Enter minimum rating to delete movies :";
	   	cin>>rat;
	   	w1.delete_row_rating_below(rat);
		}
		else if(choice==3){
			w1.display_forward();
		}
		else if(choice==4){
			w1.display_reverse();
		}
		else if(choice==5){
			w1.sortbyrating();
		}
		else if(choice==6){
		    string genre;
		    cout<<"Enter gene(Action,Drama,Scientific,Thriller,Horror) same as written:";
			cin>>genre;
			w1.recommendNext(genre);	
		}
		else if(choice==7){
			w1.move_next();
		}
		else if(choice==8){
			w1.move_pre();
		}
		else if(choice==9){
			string title;
			cout<<"Enter the title :";
			cin>>title;
			w1.findMovieByTitle(title);
		}
		else if(choice==10){
			string title;
			cout<<"Enter the title :";
			cin>>title;
			w1.markAsWatched(title);
		}
		else if(choice==11){
			w1.removeWatched();
		}
		else if(choice==12){
			int n;
			cout<<"Enter the number of top rated movie info which you want :";
			cin>>n;
			w1.getTopRated(n);
		}
		else exit(0);
	  }
}