#include <stdio.h>
#include <stdlib.h>

int A=2 , B=12 , C=5 , D=15 ,E=3 ,F=7 ;

int value (char ch){
    return ch=='A'? A : ch=='B'? B : ch=='C' ? C  : ch=='D'? D: ch== 'E'? E: F;
}

int main(){
    char prefix []= "+A/*BC-DEF"; //A+ B*C-D/E+F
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
