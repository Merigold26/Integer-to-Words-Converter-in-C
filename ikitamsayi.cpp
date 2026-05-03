#include <stdio.h>

main()

{
	int sayi;
	int birler,onlar;
	
	printf("2 basamakli sayi giriniz : ");
	scanf("%d",&sayi);
	
	birler = sayi % 10;
	onlar= sayi / 10;
	
	switch(onlar){
		case 1:
			printf("on");
			break;
		case 2:
			printf("yirmi");
			break;
		case 3:
			printf("otuz");
			break;	
		case 4:
			printf("kýrk");
			break;	
		case 5:
			printf("elli");
			break;	
		case 6:
			printf("altmýþ");
			break;	
		case 7:
			printf("yetmiþ");
			break;
		case 8:
			printf("seksen");
			break;
		case 9:
			printf("doksan");
			break;		}
	
switch (birler){
	case 1:
		printf("bir");
		break;
	case 2:
		printf("iki");
		break;
	case 3:
		printf("üç");
		break;
	case 4:
		printf("dört");
		break;
	case 5:
		printf("beþ");
		break;
	case 6:
		printf("altý");
		break;
	case 7:
		printf("yedi");
		break;
	case 8:
		printf("sekiz");
		break;
	case 9:
		printf("dokuz");
		break;							
}	
	
return 0;	
	
	
	
	
	
	
	
}
