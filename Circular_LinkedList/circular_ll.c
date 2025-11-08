#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};
void LinkedListTraversal(struct Node *head){
    struct Node *ptr=head;
    do{
        printf("Element is %d \n",ptr->data);
        ptr=ptr->next;
    }while(ptr!=head);
}
struct Node * insertAtFirst(struct Node *head,int data){
    struct Node *ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=data;
    struct Node *p=head->next;
    while(p->next!=head){
      p=p->next;
    }
    p->next=ptr;
    ptr->next=head;
    head=ptr;
    return head;
}

int main(){
   struct Node *head;
   struct Node *second;
   struct Node *third;
   struct Node *fourth;
   //Allocate memory for nodes in linked list heap
   head=(struct Node *)malloc(sizeof(struct Node));
   second=(struct Node *)malloc(sizeof(struct Node));
   third=(struct Node *)malloc(sizeof(struct Node));
   fourth=(struct Node *)malloc(sizeof(struct Node));
   //Link first and second nodes
   head->data=7;
   head->next=second;
   //Link second and third nodes
   second->data=11;
   second->next=third;
   //Link third and fourth nodes
   third->data=66;
   third->next=fourth;
   //Terminate the list at fourth node
   fourth->data=89;
   fourth->next=head;
   printf("Circular Linked List before Insertion \n");
   LinkedListTraversal(head);
   head=insertAtFirst(head,78);
   printf("Circular Linked List after Insertion \n");
   LinkedListTraversal(head);
    return 0;
}