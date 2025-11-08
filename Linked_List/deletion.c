#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void LinkedListTraversal(struct Node *ptr){
    while(ptr!=NULL){
         printf("Element :%d \n",ptr->data);
         ptr=ptr->next;
    }
}
// Case:1
struct Node *DeleteAtFirst(struct Node *head){
    struct Node *ptr=head;
    head=head->next;
    free(ptr);
    return head;
}
//Case:2
struct Node *DeleteAtBetween(struct Node *head,int index){
   struct Node *p=head;
   int i=0;
   while(i!=index-1){
      p=p->next;
      i++;
   }
   struct Node *q=p->next;
   p->next=q->next;
   free(q);
   return head;
}
// Case 3
struct Node *DeleteLastNode(struct Node *head){
    struct Node *p=head;
    struct Node *q=head->next;
    int i=0;
    while(q->next!=NULL){
        p=p->next;
        q=q->next;
        i++;
    }
    p->next=NULL;
    free(q);
    return head;
}
// Case 4
struct Node *DeleteByValue(struct Node *head,int value){
    struct Node *p=head;
    struct Node *q=head->next;
    int i=0;
    while(q->data!=value && q->next!=NULL){
        p=p->next;
        q=q->next;
        i++;
    }
    if(q->data==value){
    p->next=q->next;
    free(q);
    }
    return head;
}
int main(){
     struct Node *head;
     struct Node *second;
     struct Node *third;
     struct Node *fourth;
     //Allocate memory for nodes in linked list heap
     head=(struct Node*)malloc(sizeof(struct Node));
     second=(struct Node*)malloc(sizeof(struct Node));
     third=(struct Node*)malloc(sizeof(struct Node));
     fourth=(struct Node*)malloc(sizeof(struct Node));
     // Put the Values
     head->data=7;
     head->next=second;
     //
     second->data=8;
     second->next=third;
     //
     third->data=9;
     third->next=fourth;
     //
     fourth->data=10;
     fourth->next=NULL;
    
     printf("Linked list before deletion \n");
     LinkedListTraversal(head);
    //  head=DeleteAtFirst(head);
     printf("Linked list after deletion \n");
    //  LinkedListTraversal(head);
    // head=DeleteAtBetween(head,1);
    // LinkedListTraversal(head);
    head=DeleteLastNode(head);
    head=DeleteLastNode(head);
    LinkedListTraversal(head);
     return 0;
}