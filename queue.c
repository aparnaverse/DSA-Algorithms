#include<stdio.h>
//#include<conio.h>
#include<stdlib.h>

#define size 5
int queue[size];
int front = -1;
int rear = -1;

// Algorithm of enqueue
void enqueue(){
  int e;
  if(rear== size-1){
    printf("Queue overflow\n");
  } else{
    printf("Enter element");
    scanf("%d",&e);
    if(front==-1)
      front=0;
    rear=rear+1;
    queue[rear]=e;
  }
}
int main(){
  
}