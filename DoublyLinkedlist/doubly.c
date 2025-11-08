#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *prev;
    struct Node *next;
};
struct Node *insertAtBegining(struct Node *head,int data){
    struct Node *new_Node=(struct Node*)malloc(sizeof(struct Node));
    new_Node->data=data;
    new_Node->prev=NULL;
    new_Node->next=head;
    head->prev=new_Node;
    return new_Node;
}
struct Node *insertionAfterNode(struct Node *head,int data,int index){
    struct Node *new_Node=(struct Node*)malloc(sizeof(struct Node));
    struct Node *p=head;
    int i=0;
    while(i!=index-1){
        p=p->next;
        i++;
    }
    new_Node->data=data;
    new_Node->prev=p;
    new_Node->next=p->next;
    p->next=new_Node;
    new_Node->next->prev=new_Node;
    return head;
}
void LinkedListTraversal(struct Node *ptr){
    while (ptr!=NULL)
    {
       printf("Element :%d \n",ptr->data);
       ptr=ptr->next;
    }
}
int main(){
  struct Node *head;
  struct Node *second;
  struct Node *third;
  struct Node *fourth;
   // Allocate memory for nodes in linked list heap
  head=(struct Node*)malloc(sizeof(struct Node));
  second=(struct Node*)malloc(sizeof(struct Node));
  third=(struct Node*)malloc(sizeof(struct Node));
  fourth=(struct Node*)malloc(sizeof(struct Node));
  //head node
  head->data=12;
  head->prev=NULL;
  head->next=second;
  //second node
  second->data=14;
  second->prev=head;
  second->next=third;
  //third node
  third->data=18;
  third->prev=second;
  third->next=fourth;
  //fourth node
  fourth->data=22;
  fourth->prev=third;
  fourth->next=NULL;
 
  printf("Before linked list insertion \n");
  head=insertAtBegining(head,7);
  LinkedListTraversal(head);
  printf("After linked list insertion \n");
  head=insertionAfterNode(head,44,3);
  LinkedListTraversal(head);



}