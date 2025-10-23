#include<stdio.h>
int main(){
    int a,b;
    char ob, choice ;
    do{
        printf("enter two numbers : ");
        scanf("%d %d",&a,&b);
        printf("enter operator (+,-,*,/) : ");
        scanf(" %c",&ob);
        switch(ob){
            case '+': printf("Sum = %d\n",a+b); break;
            case '-': printf("Difference = %d\n",a-b); break;
            case '*': printf("Product = %d\n",a*b); break;
            case '/': 
                if(b!=0)
                    printf("Quotient = %d\n",a/b); 
                else
                    printf("Error: Division by zero\n");
                break;
            default: printf("Invalid operator\n");
        }
        printf("Do you want to continue\n press y to continue");
        scanf(" %c",&choice);
    }
    while(choice=='y');
    return 0;

        

    }
