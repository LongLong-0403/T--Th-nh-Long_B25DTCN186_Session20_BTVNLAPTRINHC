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
	SV arr[n];  
	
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
	//nhap id want to search 
		int searchId ; 
		printf("Enter id want to search:"); 
		scanf("%d",&searchId);
		getchar(); 
	
	// tao co 
	int	found = -1 ; 
	
	// tim kiem 
	for(int i = 0 ; i<n ; i++){ 
		if(arr[i].id==searchId){ 
			found = i ; 
			break ; 
		}
	}
	// xet dk 
	if(found == -1){ 
		printf("Khong tim thay"); 
	}else{ 
		printf("tim thay sinh vien ->>> sua thong tin :"); 
		printf("Enter new Name :"); 
		fgets(arr[found].name,sizeof(arr[found].name),stdin); 
		arr[found].name[strcspn(arr[found].name,"\n")]='\0'; 
		printf("Enter new age :"); 
		scanf("%d",&arr[found].age); 
		printf("Thong tin da sua !!!!"); 
	}
	for(int i = 0 ; i<n ; i++){ 
		printf("id:%d %s %d %s\n",arr[i].id,arr[i].name,arr[i].age,arr[i].phoneNumber); 
	}
	
	return 0 ; 
}
