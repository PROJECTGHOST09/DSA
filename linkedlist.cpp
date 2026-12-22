#include <iostream>
#include<vector>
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
void search(node *h,int key){
    while(h!=NULL){
        if(h->data==key){
            cout<<"Element does exist";
            return;
        }
        h=h->next; 
    }
    cout<<"Does not exist";
}
bool is_sorted(node *h){
    int x=-32748;
    while(h!=NULL){
        if(h->data<x){
            return false;
        }
        x=h->data;
        h=h->next;
    }
    return true;
}
void reverse(node *h){
    vector<int> a;
    node *cur=h;
    while(cur!=NULL){
        a.push_back(cur->data);
        cur=cur->next;
    }
    int i=a.size()-1;
    cur=h;
    while(cur!=NULL){
        cur->data=a[i--];
        cur=cur->next;
    }
}
node* reverse2(node *h){
    node *curr=h;
    node *prev=NULL;
    node *n=NULL;
    while(curr!=NULL){
        n=curr->next;
        curr->next=prev;
        prev=curr;
        curr=n;
    }
    return prev;// while printing use head=reverse2(head);
}
node* merge(node *h1, node *&h2){
    if(h1==NULL){
        node* result=h2;   // list 2 is the whole merged list
        h2=NULL;
        return result;
    }
    node* first=h1;
    while(first->next!=NULL){
        first=first->next;
    }
    first->next=h2;        // attach list 2 at the tail
    h2=NULL;               // head2 in main becomes empty
    return h1;
}
int main(){
    struct node *head=NULL;
    struct node *head2=NULL;
    insertatbeg(&head,10);
    insertatbeg(&head2,50);
    display(head);
    cout<<endl;
    insertatposition(&head,1,20);
    insertatposition(&head2,1,60);
    display(head);
    cout<<endl;
    insertatend(&head,40);
    insertatend(&head2,80);
    display(head);
    cout<<endl;
    insertatposition(&head,2,30);
    insertatposition(&head2,2,70);
    display(head);
    cout<<endl;
    delatbeg(&head);
    display(head);
    cout<<endl;
    insertatbeg(&head,10);
    display(head);
    cout<<endl;
    display(head2);
    cout<<endl;
    merge(head,head2);
    display(head);
    cout<<endl;
    display(head2);
    return 0;
} 