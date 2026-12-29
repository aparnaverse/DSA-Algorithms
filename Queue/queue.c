#include<stdio.h>
//#include<conio.h>
#include<stdlib.h>

#define size 5
int queue[size];
int front = -1;
int rear = -1;

// Algorithm of enqueue
void enqueue(int e){  // If you want to pass the value while calling the function then e should be present as a parameter in the enqueue
  
  if(rear== size-1){
    printf("Queue overflow\n");
  } else{
    // printf("Enter element");
    // scanf("%d",&e);
    if(front==-1)
      front=0;
    rear=rear+1;
    queue[rear]=e;
  }
}


//Algorithm of queue
void dequeue(){
  if(front==-1 ||front ==rear+1){
    printf("Satck undeflow\n");
  }else{
    printf("Deleted item is %d\n",queue[front]);
    front = front +1;
  }
}

//Algorithm to display
void display (){
  if(front==-1){
    printf("Stack underflow\n");
  }
  else{
    printf("The elements present in the stack are following\n");
    for(int i=front;i<=rear;i++){
      printf("%d\n",queue[i]);
    }
  }
}
int main(){
  enqueue(10);
  enqueue(20);
  enqueue(30);
  enqueue(40);

  display();

  dequeue();
   display();

   return 0;
}
