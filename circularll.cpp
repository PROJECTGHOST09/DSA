#include <iostream>
using namespace std;
typedef struct node n;
struct node{
    int data;
    n* next;
};

n* nnode(int data){
    n *newnode= new node;
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}

void display(n* head){
    if(head==NULL){
        cout<<"List is empty";
        return;
    }
    n *p=head;
    do{
        cout<<p->data<<" -> ";
        p=p->next;
    } while(p!=head);
}

void insertatbeg(n **head,int data){
    n *nl=nnode(data);
    if(*head==NULL){
        nl->next=nl;     // single node points to itself
        *head=nl;
        return;
    }
    n *p=*head;
    while(p->next != *head){
        p=p->next;       // find last node
    }
    p->next=nl;          // last -> new
    nl->next=*head;      // new -> old first
    *head=nl;            // new node is now head
}
void insertatpos(n **head,int pos,int data){
    // count the nodes
    int count=0;
    if(*head!=NULL){
        n *q=*head;
        do{
            count++; // checks the size
            q=q->next;
        } while(q!=*head);
    }

    // reject bad positions before creating a node
    if(pos<1 || pos>count+1){
        cout<<"Invalid position\n";
        return;
    }

    // position 1 also covers the empty list
    if(pos==1){
        insertatbeg(head,data);
        return;
    }

    n *p=*head;
    for(int i=1;i<pos-1;i++){
        p=p->next;           // stop at the node before pos
    }
    n *nl=nnode(data);
    nl->next=p->next;
    p->next=nl;
}
void insertattail(n **h,int data){
    n *nl=nnode(data);
    if(*h==NULL){
        nl->next=nl;     // single node points to itself
        *h=nl;
        return;
    }
    n *p=*h;
    while(p->next != *h){
        p=p->next;       // find last node
    }
    nl->next=p->next;
    p->next=nl;
}
void delatbeg(n **head){
    if(*head==NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    n *temp=*head;
    if(temp->next==temp){     // only one node
        delete temp;
        *head=NULL;
        return;
    }
    n *p=*head;
    while(p->next != *head){
        p=p->next;            // find last node
    }
    p->next=temp->next;       // last -> second
    *head=temp->next;         // second becomes head
    delete temp;
}
void delatend(n **h){
    if(*h==NULL){
        cout<<"empty list";
        return;
    }
    n *temp=*h;
    if(temp->next==*h){       // only one node
        delatbeg(h);
        return;
    }
    while(temp->next->next!=*h){
        temp=temp->next;      // stop at second-last
    }
    n *p=temp->next;          // last node
    temp->next=p->next;       // second-last -> first
    delete p;
}
void delatpos(n **head,int pos){
    if(*head==NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    if(pos<1){
        cout<<"Invalid position"<<endl;
        return;
    }
    n *temp=*head;
    if(pos==1){
        if(temp->next==temp){     // only one node
            delete temp;
            *head=NULL;
        }
        else{
            delatbeg(head);
        }
        return;
    }
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
        if(temp==*head){          // wrapped around
            cout<<"Invalid position"<<endl;
            return;
        }
    }
    n *q=temp->next;
    if(q==*head){                 // pos is one past the last node
        cout<<"Invalid position"<<endl;
        return;
    }
    temp->next=q->next;
    delete q;
}
int main(){
    n* head = NULL;
    insertatbeg(&head,10);
    insertatpos(&head,2,20);
    insertatpos(&head,3,30);
    insertatpos(&head,4,40);
    insertatpos(&head,5,50);
    insertatpos(&head,6,60);
    insertattail(&head,70);
    insertattail(&head,80);
    display(head);
    cout<<endl;
    delatpos(&head,2);
    display(head);
    return 0;
}