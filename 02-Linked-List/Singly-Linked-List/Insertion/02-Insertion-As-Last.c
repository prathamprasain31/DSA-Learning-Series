//Insertion at the Last of a single linear linked list 
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
int main(){
    struct Node *head = NULL;
    struct Node *node1;

    //creating first Node
    head = (struct Node*) malloc(sizeof(struct Node));
    head->data=10;
    head->next=NULL;

    //creating second Node
    node1 =(struct Node*)malloc(sizeof(struct Node));
    node1->data = 30;
    node1->next =NULL;
    head->next = node1;

    //creating third node
   struct Node *node2 = (struct Node*)malloc(sizeof(struct Node));
    node2->data=40;
    node2->next=NULL;
    head->next->next=node2;

    //Inserting new node at the last
   struct Node  *lastNode = (struct Node*)malloc(sizeof(struct Node));
    lastNode->data=50;
    lastNode->next= NULL;
    head->next->next->next=lastNode;
    
    //using a temporary pointer to traverse the linked list without modifying the original head pointer 
    struct Node *temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("Null");
    
    return 0;
}