#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
//tuðba begüm yýlmaz
//2026711455 
//kalp ve tansiiyon takibi yapan kod
struct kalpverisi{
	char ad[20],soyad[20];
	int nabiz;
	float sistolik,diyastolik;
};

float kardiyakskorhesapla(struct kalpverisi hasta[2],int sayi){
	
	float skor;
	float oab;
	int i;
	for(i=0;i<sayi;i++){
		printf("hasta adini ve soyadini girin:\n");
		scanf("%s %s",&hasta[i].ad,hasta[i].soyad);
		printf("\n");
		
		printf("hastanin nabzini girin:\n");
		scanf("%d",&hasta[i].nabiz);
		printf("\n");
		
		printf("hastanin sistolik degerini(buyuk tansiyon mmHg) girin:\n");
		scanf("%f",&hasta[i].sistolik);
		printf("\n");
		
		printf("hastanin diyastolik degerini(kucuk tansiyon mmHg) girin:\n");
		scanf("%f",&hasta[i].diyastolik);
		printf("\n");
		printf("\n");
		
		oab=hasta[i].diyastolik+(hasta[i].sistolik-hasta[i].diyastolik)/3;
		skor=oab*0.7+hasta[i].nabiz*0.3;
		
	}
	return skor;
}

int main(){
	struct kalpverisi hasta[2];
	float skor=kardiyakskorhesapla(hasta,2);
	int i;
	
	for(i=0;i<2;i++){
		printf("hastanin bilgilerini alarak tansiyon ve nabiz verilerini degerlendiren monitor");
	printf("---Analiz programi---\n\n");
	
	printf("hasta adi ve soyadi:\n");
	printf("%s ---- %s",hasta[i].ad,hasta[i].soyad);
	printf("\n");
	printf("kardiyak skor:\n %.2f",skor);
	if(skor>100){
		printf("Yuksek risk grubu!!\n");
	}
	else{
		printf("normal risk grubu\n");
	}
	}
	
	
	
	
	
	
	return 0;
}
