#include <stdio.h>
#include <stdlib.h>
/*PARA O VETOR, TODA QUANTIDADE DE POSIÇÕES DE MEMORIA(n) O VETOR IRÁ CONTAR COMO
 (n - 1),OU SEJA, SE INFORMAMOS QUE O VETOR VALE 5, SEU VALOR SERÁ: 0,1,2,3,4.*/
int main(int argc, char *argv[]) {
/*	
	int v[5];
	
	float m;
	
	v[0] = 50;
	v[1] = 40;
	v[2] = 30;
	v[3] = 20;
	v[4] = 10;
	
	m = (v[0] + v[1] + v[2] + v[3] + v[4]) / 7;
	
	printf("Resultado: %f\n",m);

	printf("=========================");
	
	int v[5] = {10,20,30,40,50};
	
	int i;
	
	float s = 0;
	
	for(i=0;i<5;i++){
		s += v[i];
	}
	
	printf("Resultado: %f",s/5);
	
	printf("=========================");*/
	
    int v[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("Insira um dado:\n");
        scanf("%d", &v[i]);
    }

    printf("Dados inseridos:\n");

    for(i = 0; i < 5; i++) {
        printf("%d ", v[i]);
    }
    
	return 0;
}
