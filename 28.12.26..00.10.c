#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

struct kalpverisi{
	
	char ad[20];
	char soyad[20];
	float sistolik;
	float diyastolik;
	int nabiz;
	
};

float kardiyakskor(struct kalpverisi hasta[2],int sayi){
	
	float skor;
	float oab;
	int i;
	for(i=0;i<sayi;i++){
		
		printf("\n :KALP VE TANSIYON TAKIBI:\n\n");
		
		printf("hastanin adini ve soyadini girin:\n");
		scanf("%s%s",hasta[i].ad,hasta[i].soyad);
		printf("\n");
		
		printf("sistolik (mmHg) deger girin:\n");
		scanf("%f",&hasta[i].sistolik);
		printf("\n");
		
		printf("diyastolik (mmHg) deger girin:\n");
		scanf("%f",&hasta[i].diyastolik);
		printf("\n");
		
		printf("hasta nabzini girin:\n");
		scanf("%d",&hasta[i].nabiz);
		printf("\n");
		
		oab=hasta[i].diyastolik+(hasta[i].sistolik-hasta[i].diyastolik)/3;
		skor=(oab*0.7)+(hasta[i].nabiz*0.3);
		
	}
	
	return skor;
	
}

int main(){
	
	struct kalpverisi hasta[2];
	float skor=kardiyakskor(hasta,2);
	int i;
	
	printf("***ANAIZ SONUCLARI***\n\n");
	for(i=0;i<2;i++){
		printf("| Hasta: %s -- %s",hasta[i].ad,hasta[i].soyad);
		printf("\n");
		printf("| Kardiyak skor: %.2f",skor);
		printf("\n");
		
		if(skor>100){
			printf("| DURUM: YUKSEK RISK GRUBU \n");
		}
		else{
			printf("| DURUM: NORMAL RISK GRUBU \n");
		}
		
	}
			
	return 0;
}
