#include<stdio.h>
#include<string.h>
struct sinhVien{ 
	char name[100]; 
	int age ; 
	char phoneNumber[20] ; 
};
typedef struct sinhVien SV ; 
int main(){ 
	SV a[5] ; 
	for (int i = 0 ; i<5 ; i++){ 
		fgets(a[i].name,sizeof(a[i].name),stdin); 
		a[i].name[strcspn(a[i].name,"\n")]='\0'; 
		scanf("%d",&a[i].age); 
		scanf("%s",a[i].phoneNumber); 
		getchar(); 
	}
	for(int i = 0 ; i<5 ; i++){ 
		printf(" %s %d %s \n",a[i].name,a[i].age,a[i].phoneNumber);

	}

	return 0 ; 
}
