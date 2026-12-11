#include<stdio.h>
#define MAX 5
int stack[MAX],top=-1;
void push(int value){
    if(top==MAX-1){
        printf("Stack Overflow\n");
    }
    else{
        top++;
        stack[top]=value;
        printf("the entered value is pushed into the stack\n",value);
    }
}
void pop(){
if(top==-1){
    printf("Stack underflow");
}
else{
    printf("the element thats getting poped is %d\n",stack[top]);
top--;
}
}
void display(){
    int i;
    if(top==-1){
        printf("stack underflow\n");
    }
    else{
        for(i=top;i>=0;i--){
            printf("%d",stack[i]);
        }
    }
}
int main(){
while(1){
int choice;
    printf("\n =====MENU====");
    printf("\n 1.Push");
    printf("\n 2.Pop");
    printf("\n 3.Display");
    printf("\n 4.Exit\n");
    printf("\n ENTER YOUR CHOICE");
  scanf("%d",&choice);
    switch(choice){
case 1:{
    int value;
    printf("Enter the value\n");
    scanf("%d",&value);
    push(value);
break;
}
case 2:{
    pop();
    break;
}
case 3:{
display();
break;

}
case 4:{
    printf("The program has successfully being executed");
    return 0;
    }
default:
    printf("INVALID CHOICE");
    break;
    }


}
return 0;
}
