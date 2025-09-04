#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
	int fact(int a){int nb = 1;
        
        for(int i=1 ; i<=a;i++){
            nb*=i;
        }return nb;
    }
int main(int argc, char *argv[]) {
	int n;
    printf("veuillez entrer le nombre ");
    scanf("%d",&n);
    printf("%d",fact(n));
	return 0;
}