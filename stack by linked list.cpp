#include<iostream>
using namespace std;

class Node {
public:
	int data;
	Node* next;
public:
	Node(int val)
	{
		data=val;
		next=NULL;
	}
};

class stack{
	Node* head;
public:
	stack()
	{
		head=NULL;
	}
	
//is empty
	bool isempty()
	{
	return head==NULL;
	}
	
//isfull	
	bool isfull()
	{
		return false;
	}
	
//adding value	
	void pushfront(int val)
{
	Node* newnode= new Node(val);
	
	if(head==NULL)
	{
		head=newnode;
		return;
	}
	
	else 
	    newnode->next=head;
	    head=newnode;
}

//removeing value
void popfront()
{
	if(head==NULL)
	{
		return;
	}
	
	else
	{
		Node* temp=head;
		head=head->next;
		temp->next=NULL;
		delete temp;
	}
}

//displaying first value
int peek()
{
	if(head==NULL)
	{
		cout<<"empty";
		return -1;
	}
	
	return head->data;
}

//printing the link list
void printll()
{
	Node* temp=head;
	
	while(temp!=NULL)
	{
		cout<<temp->data<<" -> ";
		temp=temp->next;
	}
	cout<<"NULL"<<endl;
}
};
int main()
{
	 stack s;
	 s.pushfront(36);
	 s.pushfront(44);
	 s.pushfront(9);
	 s.printll();
	 
	 cout<<"stack is empty :"<<( s.isempty() ? "yes" : "no")<<endl;
	 
	 cout<<"stack is full:"<<(s.isfull() ? "yes" : "no")<<endl;
	 
	s.popfront();
	s.popfront();
	 s.printll();
	 
	 cout<<"peek value: "<<s.peek()<<endl;
	 
	 s.printll();
}
