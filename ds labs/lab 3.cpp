#include<iostream>
using namespace std;
class student{
public:
	int rollNo;
    string name;
    string courseCode; 
    float gpa;
    student *next; 
	student(){
	  rollNo=0;
	  name="Null";
	  courseCode="Null";
	  gpa=0.0;
	  next=NULL;
	}
	student(int r,string n,string course,float gpaa){
	 rollNo=r;
	 name=n;
	 courseCode=course;
	 gpa=gpaa;
	 next=NULL;	
	}   
};
class RegistrationList{
public:	
	student *head=NULL;
	void insertRegistration(student val){
			student *n_node=new student,*temp=head;
		if(head==NULL){
			n_node->name=val.name;
			n_node->gpa=val.gpa;
			n_node->courseCode=val.courseCode;
			n_node->rollNo=val.rollNo;
			n_node->next=NULL;
			head=n_node;
			return;
		}
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=n_node;
		n_node->name=val.name;
		n_node->gpa=val.gpa;
		n_node->courseCode=val.courseCode;
		n_node->rollNo=val.rollNo;
		n_node->next=NULL;
	}
	void removeByCourse(string c_id){
	  student *temp=head,*Move_before=NULL;
	  if(head==NULL){
		cout<<"list is empty"<<endl;
		return;
	}
	while(temp!=NULL){
    if(head->courseCode==c_id){
	  	student* delete_head=head;
	    head=head->next;
	    delete delete_head;
	    temp=head;
	  }
	else{
		 if(temp->courseCode==c_id){
			Move_before->next=temp->next;
		 	delete  temp;
		 	temp=Move_before->next;
		 }	
		 else{
		 	Move_before=temp;
		 	temp=temp->next;
		 }
	}  	
	}
}
void searchByGPA(float gpa){
	if(head==NULL){
		cout<<"list is empty"<<endl;
		return;
	}
	student *temp=head;
	while(temp!=NULL){
		if(temp->gpa>=gpa){
			cout<<"\nRoll_no "<<temp->rollNo<<endl;
			cout<<"Name "<<temp->name<<endl;
			cout<<"Gpa "<<temp->gpa<<endl;
			cout<<"Course code "<<temp->courseCode<<endl;
		}
		temp=temp->next;
	}
}
void displayByCourse(string course){
	if(head==NULL){
		cout<<"list is empty"<<endl;
		return;
	}
	student *temp=head;
	while(temp!=NULL){
		if(temp->courseCode==course){
			cout<<"\nRoll_no "<<temp->rollNo<<endl;
			cout<<"Name "<<temp->name<<endl;
			cout<<"Gpa "<<temp->gpa<<endl;
			cout<<"Course code "<<temp->courseCode<<endl;
		}
		temp=temp->next;
	}
}
void mergeRegistrations(RegistrationList r2){
		student *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=r2.head;
}   	
void displayall(){
		student *temp=head;
		int i=1;
		while(temp!=NULL){
			cout<<"\nData of student "<<i<<"\n";
			cout<<"Roll_no "<<temp->rollNo<<endl;
			cout<<"Name "<<temp->name<<endl;
			cout<<"Gpa "<<temp->gpa<<endl;
			cout<<"Course code "<<temp->courseCode<<endl;
			temp=temp->next;
			i++;
				}
	}
	
};
int main(){
	cout<<"\n1.\nInserting values\n"<<endl;
	student s1(1,"Hammad","C301",3.56);
	student s2(2,"Usman","C304",3.87);
	student s3(3,"Dora","C307",3.98);
	student s4(4,"Hafix","C307",3.56);
	student s5(5,"Hammad","C301",3.56);
	RegistrationList l1,l2;
	l1.insertRegistration(s1);
	l1.insertRegistration(s2);
	l1.insertRegistration(s3);
	l1.insertRegistration(s4);
	l1.displayall();
	cout<<"\n2.\nDeleting course code c301"<<endl;
	l1.removeByCourse("C301");
	l1.displayall();
	cout<<"\n3.\nsearch by gpa 3.87"<<endl;
	l1.searchByGPA(3.87);
	cout<<"\n4.\nDisplay by course c304"<<endl;
	l1.displayByCourse("C304");
	cout<<"\n5.\nMerge shows before and after"<<endl;
	cout<<"Before......."<<endl;
	l1.displayall();
	l2.insertRegistration(s1);
	l1.mergeRegistrations(l2);
	cout<<"After......."<<endl;
	l1.displayall();
}