#include <stdio.h>
#include <stdlib.h>

int A=3 , B=5, C=2 , D=4 ;

int value (char ch){
    return ch=='A'? 3 : ch=='B'? 5 : ch=='C' ?2 : 4;
}

int main(){
    char prefix []= "+A/*BC-DE"; //A+ B*C-D;
    int sz= strlen (prefix);
    int i;

    int stack [10];
    int top=-1;

    for (i =sz-1 ; i>=0; i--){
        char ch = prefix [i];

        if (ch == '+'||ch== '-'||ch=='*'|| ch=='/'||ch=='^'){
            int a =stack [top--];
            int b =stack [top--];
            int res = 0;

            switch(ch){
                case '+' :
                res =a+b;
                break;

                case '-':
                res =a-b;
                break;

                case '*':
                res =a*b;
                break;

                case '/':
                res =a/b;
                break;

                case '^':
                res =a^b;
                break;
}
     stack [++top] =res;
}else{
    stack [++top]=value (ch);
}
}

printf ("%d" , stack [top]);

    return 0;
        }
