#include<stdio.h>
//#include<conio.h> // write all the package in exam
//#inlcude<stdlib.h>


 #define size 5 // no semicolon
 int stack[size];  // declare stack and top globally , outside main
 int top=-1;
 



//When push function is called;
void PUSH(){
  int e;
  if(top==size-1){
    printf("Stack overflow");
  }else{
    printf("Enter your element\n");
    scanf("%d",&e);
    top=top+1;
    stack[top]=e;
  }

}

// When pop operation is calles

void POP(){
  if(top==-1){
    printf("Stack underflow");
  }else{
    int item = stack[top];
    top= top -1;
    printf("Deleted item is %d\n", item);
  }
}

//When DISPLAY function is called;

void DISPLAY(){
  if(top ==-1){
    printf("Stack is empty");
  }else{
    for(int i=top;i>=0;i--){
      printf("%d\n",stack[i]);
    }
  }

}


int main(){
 int ch ;
 int item =50;
 

 printf("STACK OPERATION");
 printf("Select operation to conduct");
 printf("1.PUSH \n 2.POP\n 3.DISPAY\n 4.EXIT\n");
 scanf("%d",&ch);
 switch(ch){
  case 1: PUSH();  // pass value of item in push operation
         break;

  case 2: POP();
         break;
  
  case 3: DISPLAY();
        break;

  case 4: printf("Existing program");   /// In place of exit(0) write return 0 as return 0 will only terminate main function but exit(0) will terminate the whole program immediatey
  return 0;

  default: 
  printf("Invalid choice\n");

 }

 return 0;
}
