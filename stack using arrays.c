#include<stdio.h>
#define MAX 100

int push(int stack[],int *top,int value){
	if(*top==MAX-1){
		printf("stack overflow ..! it cannot accept elements %d\n ",value);
		return -1;
	}
	else{
		(*top)++;
		stack[*top]=value;
		printf("successfully inserted %d\n",value);
		return 0;
	}
}
int pop(int stack[],int *top){
	if(*top==-1){
		printf("stack underflow..!no elements to pop\n");
		return -1;
	}
	else{
		printf("%d removed successsfully\n",stack[*top]);
		(*top)--;

		return 0;
	}
}
int peek(int stack[],int top){
		if(top==-1){
		printf("stack underflow..!\n");
		return -1;
	}else{
		printf("the top element is %d\n",stack[top]);
		return 0;
	}
}
int display(int stack[],int top){
	if(top==-1){
		printf("stack underflow..!\n");
		return -1;
	}else{
		for(int i=top;i>=0;i--){
			printf("elements in stack are : %d",stack[i]);
			
		}
	return 0;
}
}
int main(){
	int top=-1,stack[100],value,choice;
	
	while(1){
		printf("// stack menu //\n");
		printf("1.push\n");
			printf("2.pop\n");
				printf("3.top\n");
				printf("4.display\n");
				printf("5.exit\n");
				
		printf("enter your choice\n");
		scanf(" %d",&choice);
		switch (choice){
			case 1:
			
				printf("enter the element to be inserted\n");
				scanf(" %d",&value);
				push(stack,&top,value);
				break;
				case 2 :
					pop(stack,&top);
					break;
		    	case 3 :
					peek(stack,top);
					break;
				case 4:
					display(stack,top);
					break;
				case 5 :
			     	printf("exiting program..!\n");
			    	return 0;
				default :
					printf("invalid choice.!try again.\n");
		}
	
		
	}
	
}





