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

class queue{
	Node* head;
	Node* tail;
public:
	queue()
	{
		head=tail=NULL;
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
	

//adding elements
void pushback(int val)
{
		Node* newnode= new Node(val);
		if(head==NULL)
	{
		head=tail=newnode;
		return;
	}
	
	else 
	    tail->next=newnode;
	    tail=newnode;
}

//removing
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

int rear() {
        if (tail==NULL) {
            cout<<"Queue is empty ";
            return -1;
        }
        return tail->data;
	}
//printing the queue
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
	 queue s;
	 s.pushback(36);
	 s.pushback(44);
	 s.pushback(9);
	 s.printll();
	 
	 cout<<"queue is empty :"<<( s.isempty() ? "yes" : "no")<<endl;
	 
	 cout<<"queue is full:"<<(s.isfull() ? "yes" : "no")<<endl;
	 
	s.popfront();
	s.popfront();
	 s.printll();
	 
	 cout<<"peek value: "<<s.peek()<<endl;
	 
	 cout<<"rear value: "<<s.rear()<<endl;
	 s.printll();
}
