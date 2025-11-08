#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

void LinkedListTraversal(struct Node *ptr){
    while (ptr!=NULL)
    {
       printf("Element :%d \n",ptr->data);
       ptr=ptr->next;
    }
}
//Case:1 O(1)
struct Node * insertAtFirst(struct Node *head,int data){
    struct Node *ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
}
//Case:2 O(n)
struct Node *insertAtIndex(struct Node *head,int index,int data){
    struct Node *ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node *p=head;
    int i=0;
    while(i!=index-1){
        p=p->next;
        i++;
    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
}
// Case:3 O(n)
struct Node *insertAtEnd(struct Node *head,int data){
    struct Node *ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node *p=head;
    int i=0;
    while(p->next!=NULL){
        p=p->next;
        i++;
    }
    p->next=ptr;
    ptr->data=data;
    ptr->next=NULL;
    return head;
}
//Case:4 O(1)
struct Node *insertAfterNode(struct Node *head,struct Node *prevNode,int data){
    struct Node *ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=data;
    ptr->next=prevNode->next;    // First store the next pointer
    prevNode->next=ptr;          // Then update prevNode to point to new node
    return head;
}
int main(){
   struct Node *head;
   struct Node *second;
   struct Node *third;
   //Allocate memory for nodes in linked list heap
   head=(struct Node *)malloc(sizeof(struct Node));
   second=(struct Node *)malloc(sizeof(struct Node));
   third=(struct Node *)malloc(sizeof(struct Node));
   //Link first and second nodes
   head->data=7;
   head->next=second;
   //Link second and third nodes
   second->data=11;
   second->next=third;
   //Terminate the list at third node
   third->data=66;
   third->next=NULL;
   
//  LinkedListTraversal(head);
   head=insertAtFirst(head,56);
   LinkedListTraversal(head);
//    insertAtIndex(head,2,41);
//    printf("linked list before insertion \n");
//    LinkedListTraversal(head);
//    insertAtEnd(head,79);
//    head=insertAfterNode(head,second,98);
//    printf("linked list after insertion \n");
//    LinkedListTraversal(head);
//    return 0;
}