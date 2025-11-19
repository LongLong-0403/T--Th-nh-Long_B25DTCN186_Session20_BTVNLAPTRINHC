#include<stdio.h>
#include<string.h>
struct sinhVien{ 
	char name[100]; 
	int age ; 
	char phoneNumber[10] ; 
};
typedef struct sinhVien SV ; 
int main(){ 
	SV a ; 
	fgets(a.name,sizeof(a.name),stdin); 
	a.name[strcspn(a.name,"\n")]='\0'; 
	scanf("%d",&a.age); 
	scanf("%s",a.phoneNumber); 
	printf(" %s %d %s",a.name,a.age,a.phoneNumber);
	return 0 ; 
}
