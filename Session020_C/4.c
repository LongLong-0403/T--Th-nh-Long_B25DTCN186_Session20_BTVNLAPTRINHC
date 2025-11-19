#include<stdio.h>
#include<string.h>
struct sinhVien{ 
	int id ; 
	char name[50]; 
	int age ; 
	char phoneNumber[20]; 
};
typedef struct sinhVien SV ; 
int main(){ 
	SV arr[50]; 
	int n ; 
	printf("Enter n:"); 
	scanf("%d",&n); 
	getchar(); 
	for(int i = 0 ; i<n;i++){  
		fgets(arr[i].name , sizeof(arr[i].name),stdin); 
		arr[i].name[strcspn(arr[i].name,"\n")]='\0'; 
		scanf("%d",&arr[i].age); 
		scanf("%s",arr[i].phoneNumber); 
		getchar(); 
	}
	for(int i = 0 ; i<n ; i++){ 
		printf("id:%d %s %d %s\n",i+1,arr[i].name,arr[i].age,arr[i].phoneNumber); 
	}
	return 0 ; 
}
