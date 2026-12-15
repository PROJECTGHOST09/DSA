#include <iostream>
using namespace std;
struct node{
    int data;
    struct node *next;
};
struct node* nnode(int data){
    struct node *newnode=new node;
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}
void insertatbeg(struct node **h,int data){
    struct node *n =nnode(data);
    n->next=*h;
    *h=n;
}
void insertatposition(struct node **h,int pos,int data){
    struct node *n=nnode(data);
    if(*h==NULL){
        *h=n;
        return;}
    struct node* temp=(*h);
    for(int i=0;i<pos-1;i++)
        (temp)=(temp)->next;
    n->next=temp->next;
    temp->next=n;
}
void insertatend(struct node **head,int data){
    node *ptr=nnode(data);
    if(*head==NULL){
        *head=ptr;
        return;
    }
    struct node *temp= *head;
    while(temp->next!=NULL){
       temp= temp->next;
    }
    temp->next=ptr;
}
void delatbeg(node **h){
    if(*h==NULL){
        cout<<"empty list";
        return;
    }
    node *temp=*h;
    (*h)=(*h)->next;
    delete temp;
}
void delatpos(node **h, int pos){
    if(*h==NULL){
        cout<<"List is empty";
        return;
    }
    if(pos<1){
        cout<<"Invalid position";
        return;
    }
    if(pos==1){
        delatbeg(h);
        return;
    }
    node *temp=*h;
    for(int i=1; i<pos-1 && temp!=NULL; i++){
        temp=temp->next;
    }
    if(temp==NULL || temp->next==NULL){
        cout<<"Position out of range";
        return;
    }
    node *p=temp->next;
    temp->next=p->next;
    delete p;
}
void delend(node **h){
    if(*h==NULL){
        cout<<"empty list";
        return;
    }
    node *temp=*h;
    if(temp->next==NULL){
        delatbeg(h);
        return;
    }
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    node *p=temp->next;
    temp->next=NULL;
    delete p;
}
void display(struct node *h){
    if(h==NULL){
        cout<<"The list is empty.";
    }
    while(h!=NULL){
        cout<<(h)->data<<" -> ";
        (h)=(h)->next; 
    }   
} 
int main(){
    struct node *head=NULL;
    insertatbeg(&head,10);
    display(head);
    cout<<endl;
    insertatposition(&head,1,20);
    display(head);
    cout<<endl;
    insertatend(&head,40);
    display(head);
    cout<<endl;
    insertatposition(&head,2,30);
    display(head);
    cout<<endl;
    delatbeg(&head);
    display(head);
    cout<<endl;
    insertatbeg(&head,10);
    display(head);
    cout<<endl;
    cout<<endl;
    delend(&head);
    display(head);
    cout<<endl;
    delend(&head);
    display(head);
    return 0;
} 