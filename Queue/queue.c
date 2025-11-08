#include<stdio.h>
#define SIZE 5

int queue[SIZE];
int front=-1,rear=-1;

void insert(){
    int item;
    if(rear==SIZE-1){
        printf("Queue Overflow\n");
        return;
    }
    printf("Enter the element to insert: ");
    scanf("%d",&item);
    if(front==-1){
        front=0;
    }
    rear++;
    queue[rear]=item;
    printf("%d inserted \n",item);
}
void delete(){
    if(front==-1 || front>rear){
        printf("Queue Underflow\n");
        return;
    }
    printf("Delete element is %d\n",queue[front]);
    front++;
}
void display(){
    if(front==-1||front>rear){
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue elements are:");
    for(int i=front ;i<=rear;i++){
        printf("%d ", queue[i]);
    }
    printf("\n");
}
int main(){
    int choice;
    do{
        printf("\n--- Queue Operations Menu ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("Exiting program.\n"); break;
            default:printf("Invalid choice.Try again.\n");
        }
    }while(choice!=4);
    return 0;
    }
