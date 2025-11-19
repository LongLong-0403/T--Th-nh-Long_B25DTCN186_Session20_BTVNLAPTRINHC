#include<stdio.h>
#include<string.h>
struct sinhVien { 
	int id ; 
	char name[100] ; 
	int age ; 
	char phoneNumber[20] ; 
};
typedef struct sinhVien SV ; 

int main(){ 
	int n ; 
	printf("Enter n:"); 
	scanf("%d",&n); 
	getchar();
	SV arr[50];  
	
	//nhap sv 
	for(int i = 0 ; i<n;i++){  
		printf("Enter id:"); 
		scanf("%d",&arr[i].id); 
		getchar(); 
		
		printf("Enter name:"); 
		fgets(arr[i].name , sizeof(arr[i].name),stdin); 
		arr[i].name[strcspn(arr[i].name,"\n")]='\0'; 
		
		printf("Enter age:"); 
		scanf("%d",&arr[i].age); 
		
		printf("Enter phone number :"); 
		scanf("%s",arr[i].phoneNumber); 
		getchar(); 
	}
	if(n>=50){ 
		printf("danh sach sinh vien da day!!!"); 
	}else{ 
		printf("Them sinh vien :\n") ; 
		printf("Enter id:"); 
		scanf("%d",&arr[n].id); 
		getchar(); 
		
		printf("Enter name:"); 
		fgets(arr[n].name , sizeof(arr[n].name),stdin); 
		arr[n].name[strcspn(arr[n].name,"\n")]='\0'; 
		
		printf("Enter age:"); 
		scanf("%d",&arr[n].age); 
		
		printf("Enter phone number :"); 
		scanf("%s",arr[n].phoneNumber); 
		getchar(); 
		n++; 

	}	
	for(int i = 0 ; i<n ; i++){ 
		printf("id:%d %s %d %s\n",arr[i].id,arr[i].name,arr[i].age,arr[i].phoneNumber); 
	}
	
	return 0 ; 
}
