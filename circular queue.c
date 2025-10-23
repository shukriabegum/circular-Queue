#include<stdio.h>
#define n 5
int queue[n];
int front=-1,rear=-1;
void enqueue()
{
    int x;
    printf("Enter data: ");
    scanf("%d",&x);
    if(front==-1 && rear==-1)
        {
            front=rear=0;
            queue[rear]=x;
            printf("%d is inserted\n",x);
        }
        else if(((rear+1)%n)==front)
        {
            printf("Queue is overflow\n");
        }
        else
        {
            rear=(rear+1)%n;
            queue[rear]=x;

            printf("%d is inserted\n",x);
        }
    }

void dequeue()
{
    if(front == -1 && rear ==-1)
    {
        printf("queue is underflow\n");
    }
    else if(rear==front)
    {
       rear=front=-1;
    }
    else{
        int deleted_value=queue[front];
        printf("%d is deleted\n",deleted_value);
        front=(front+1)%n;
    }
}
void peek()
{
    if(front==-1 && rear==-1)
    {
        printf("Queue is empty\n");
    }
    else
        printf("Front is:%d\n",queue[front]);
}
void display()
{
    if(front == -1 && rear==-1)

         printf("Queue is empty\n");
     else
     { int i=front;
         while( i!= rear)
         {
             printf("%d ",queue[i]);
             i=(i+1)%n;
         }
         printf("%d\n",queue[rear]);
     }
}

int main()
{
    int choice;
    int running=1;
    while(running)
    {

        printf("\n");
        printf("Queue menu is:");
        printf("\n");
        printf("1.Enqueue\n2.Dequeue\n3.Peek\n4.Display\n5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:enqueue();break;
            case 2: dequeue();break;
            case 3: peek(); break;
            case 4:display();break;
            case 5:printf("Exiting program...........");running=0;break;
            default: printf("Invalid choice\n");
        }
    }
}

