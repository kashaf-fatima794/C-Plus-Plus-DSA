#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node* next;
		Node* prev;
	public:
	Node(int val)
	{
		data=val;
		next=prev=NULL;
	}
};

class doublelinklist
{
	public:
		Node* head;
		Node* tail;
		
	dll()
	{
		head=tail=NULL;
		
	}
	
	void pushfront(int val)
	{
		Node* newnode= new Node(val);
		
		if(head==NULL)
		{
		     head=tail=newnode;
		}
		
		else
		     newnode->next=head;
		     head->prev=newnode;
		     head=newnode;	
	}
	
	void display()
	{
		Node* temp;
		temp=head;
		
		while(temp!=NULL)
		{
			cout<<temp->data<<" -> ";
			temp=temp->next;
			
		}
		cout<<"NULL";
		cout<<endl;
	}
	
	void pushback(int val)
	{
		Node* newnode=new Node(val);
		
		if(head==NULL)
		{
			head=tail=newnode;
		}
		
		else
		    tail->next=newnode;
		    newnode->prev=tail;
		    tail=newnode;
	}
	
	void popfront()
	{
		if(head==NULL)
		{
			cout<<"invalid";
			return;
		}
		
		Node* temp=head;
		head=head->next;
		if(head!=NULL)
		{
		head->prev=NULL;
    	}
		temp->next=NULL;
		delete temp;
		
	}
	
	void popback()
	{
		if(head==NULL)
		{
			cout<<"invalid";
			return;
		}
		
	Node* temp=tail;
	tail=tail->prev;
		
		if(tail!=NULL)
		{
			tail->next=NULL;
		}

		temp->prev=NULL;
		delete temp;
		
	}
	
	void addatmiddle(int val,int pos)
	{
		Node* newnode=new Node(val);
		
		if(pos<0)
		{
			cout<<"invalid"<<endl;
		     return;
		}
		
		if(pos==0){
		     newnode->next=head;
		     head->prev=newnode;
		     return;
		 }
		  
		Node* temp=head;
		
		for(int i=0;i<pos&&temp->next!=NULL;i++)
		{
			temp=temp->next;
		}
		
		newnode->next=temp->next;
		newnode->prev=temp;
		
		if(temp->next!=NULL)
		{
		temp->next->prev=newnode;
	}
		temp->next=newnode;
	}
	
	void deletefrommiddle(int pos)
	{
		
	if(head==NULL)
	{
		cout<<"invalid";
		return;
	}
	
	if(pos==0)
	{
		Node* temp=head;
		head=head->next;
		if(head->prev!=NULL)
		{
			head->prev=NULL;
		}
		temp->next=NULL;
		delete temp;
		return;
	}
	
	Node* temp=head;
	
	for(int i=0;i<pos&&temp->next!=NULL;i++)
	{
		temp=temp->next;
	}
	
	if(temp->prev!=NULL)
	{
		temp->prev->next=temp->next;
	}
	
		if(temp->next!=NULL)
	{
		temp->next->prev=temp->prev;
	}
	
	delete temp;
	}
};
int main()
{
	doublelinklist dll;
	dll.pushfront(4);
	dll.pushfront(3);
	dll.pushfront(2);
	dll.pushfront(1);
	dll.display();
	dll.pushback(5);
	dll.pushback(6);
	dll.pushback(7);
	dll.display();
	dll.popfront();
	dll.popfront();
	dll.display();
	dll.popback();
	dll.display();
	dll.addatmiddle(77,2);
	dll.display();
	dll.deletefrommiddle(2);
	dll.display();
}
