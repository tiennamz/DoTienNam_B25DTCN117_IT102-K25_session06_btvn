#include<stdio.h>
int main(){
int secret;
printf("moi ban nhap so ");
scanf("%d",&secret);
while(secret != 7){
	printf("nhap lai di ");
	scanf("%d",&secret);
while(secret == 7){
	printf("chuc mung ban");
	break;
}
}
return 0;
}

