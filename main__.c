#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
int max(int a,int b){
        if(a>b)
        return a;
        else 
        return b;
    }
int main(int argc, char *argv[]) {
	 int nb1,nb2;
    printf("veuillez entrer le premier nombre\t");
    scanf("%d",&nb1);
    printf("veuillez entrer le deuxieme nombre\t");
    scanf("%d",&nb2);
    
    printf("le plus grand nombre est %d\t",max(nb1,nb2));

	return 0;
}