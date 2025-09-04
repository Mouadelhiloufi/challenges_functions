#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int multi(int A,int B){
       return A*B;
        
        
    }
    
int main(int argc, char *argv[]) {
	int  n1,n2;
    printf("veuillez entre le premier nombre \t");
    scanf("%d",&n1);
    
    printf("veuillez entre le deuxieme nombre \t");
    scanf("%d",&n2);

    printf("%d*%d=%d",n1,n2,multi(n1 , n2));
	return 0;
}