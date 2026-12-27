//hastanýn grubunu nabzýný ve sýcaklýðýný alarak 
//hastanýn durumunu gösteren hasta baþý monitörü
// Tuðba Begüm YILMAZ   2026711455
#include <stdio.h>
int main(void){
	
	int grup,nabiz,nalts,nusts,alarm=0;
	float t;
	
printf("***HASTA BASÝ MONITORU***\n\n");
printf("Bu program,hastanin nabzini ve vucut sicakligini\n ");
printf("degerlendirerek alarm durumunu belirler\n\n");
printf("Hasta gruplari:\n 1- Yenidogan (100-160 atim/dk)\n");
printf(" 2- Cocuk (70-120 atim/dk) \n 3- Yetiskin (60-100 atim/dk)\n");
printf(" 4- Sporcu (40-80 atim/dk)\n");

printf("Lutfen hastanin grubunu giriniz: \n");
scanf("%d",&grup);

printf("Hastanin nabzini giriniz: \n");
scanf("%d",&nabiz);

printf("Hastanin vucut sicakligini girin: \n");
scanf("%f",&t);

switch (grup) {
	case 1:
	nalts = 100;
	nusts = 160;
	break;
	
	case 2:
	nalts = 70;
	nusts = 120;
	break;
	
	case 3:
	nalts = 60;
	nusts = 100;
	break;
	
	case 4:
	nalts = 40;
	nusts = 80;
	break;
	
	default:
	printf("Lutfen gecerli bir grup seciniz(1-4)!\n");	
	return 0;
}


if (nabiz<nalts){
	printf("BRADIKARDI\n");
	alarm += 1;
	}
else if (nabiz>nusts){
	printf("TASIKARDI\n");
	alarm += 1;
}
else{
	printf("Normal\n");
}


if (t<35.0){
	printf("HIPOTERMI\n");
	alarm += 1;
}
else if (t>=35.0 && t<=37.5){
	printf("Normal\n");
}
else if (t>37.5 && t<39.0){
	printf("ATES\n");
	alarm += 1;
}
else{
	printf("YUKSEK ATES\n");
	alarm += 1;
}

if (alarm == 1) {
	printf("SARI ALARM\n");
	
}
else if (alarm == 2) {
	printf("KIRMIZI ALARM\n");
}

else {
	printf("ALARM YOK\n");
}


return 0;
}
