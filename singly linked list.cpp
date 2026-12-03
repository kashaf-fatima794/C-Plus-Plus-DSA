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

class list{
	Node* head;
	Node* tail;
public:
	list()
	{
		head=tail=NULL;
	}
	
void pushfront(int val)
{
	Node* newnode= new Node(val);
	
	if(head==NULL)
	{
		head=tail=newnode;
		return;
	}
	
	else 
	    newnode->next=head;
	    head=newnode;
}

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

void popback()
{
	if(head==NULL)
	{
		return;
	}
	
	else
	{
		Node* temp;
		temp=head;
		while(temp->next!=tail)
		{
			temp=temp->next;
		}
		temp->next=NULL;
		delete tail;
		tail=temp;
	}
}

void insertatmiddle(int val,int pos)
{
	if(pos<0)
	{
		return;
	}
	
    if(pos==0)
	{
		pushfront(val);
		return;
	}
	
	Node*temp;
	temp=head;

    for(int i=0;i<pos-1;i++)
    {
    	temp=temp->next;
    	if(temp->next==NULL||temp==NULL)
    	{
    		cout<<"invalid";
    		cout<<endl;
    		return;
		}
    }
	Node* newnode=new Node(val);
	
	newnode->next=temp->next;
	temp->next=newnode;
	
}

int search(int key)
{
	Node* temp=head;
	int idx = 0;
	
	while(temp!=NULL)
	{
		if(temp->data==key)
		{
			cout<<idx<<" position ";
			cout<<endl;
		}
	
	temp=temp->next;
	idx++;
	}
	return -1;
}

void delatmiddle(int pos)
{
	if(head==NULL)
	{
		return;
	}
	
	if(pos<0)
	{
		return;
	}
	
	if(pos==0)
	{
		popfront();
	}
	
	Node* temp=head;
	
	for(int i=0;i<pos-1;i++)
	{
		temp=temp->next;
		if(temp->next==NULL||temp==NULL)
		{
			cout<<"invalid"<<endl;
		}
		
	}
		Node*del=temp->next;
	if(del==NULL)
	{
		return;
	}
	temp->next=del->next;
	delete del;
	return;
}

void reverseall()
    {
    Node* prev=NULL;
    Node* curr=head;
    Node* next=NULL;
    
    while(curr!=NULL)
    {
    	next=curr->next;
    	curr->next=prev;
    	
    	prev=curr;
    	curr=next;
    	
    	head=prev;
	}
	cout<<"the new head is "<<prev->data;
	cout<<endl;
	
	cout<<"the new head address is "<<prev;
	cout<<endl;
	}

void middleofll()
{
	Node* slow=head;
	Node* fast=head;
	
	while(fast!=NULL&&fast->next!=NULL)
	{
		slow=slow->next;
		fast=fast->next->next;
	}
	cout<<"the middle address of the link list is "<<slow;
	cout<<endl;
	cout<<"the middle of the link list is "<<slow->data;
	cout<<endl;
}
};


int main()
{
	list ll;
	ll.pushfront(3);
	ll.pushfront(2);
	ll.pushfront(1);
	ll.printll();
	ll.pushback(4);
	ll.pushback(5);
	ll.pushback(6);
	ll.printll();
	ll.popfront();
	ll.printll();
	ll.popback();
	ll.printll(); 
	ll.insertatmiddle(66,3);
	ll.printll(); 
	ll.insertatmiddle(44,0);
	ll.printll(); 
	ll.insertatmiddle(22,8);
	ll.printll(); 
	ll.search(66);
	ll.printll(); 
	ll.delatmiddle(5);
	ll.printll(); 
	ll.reverseall();
	ll.printll(); 
	ll.middleofll();
	ll.printll(); 
}
