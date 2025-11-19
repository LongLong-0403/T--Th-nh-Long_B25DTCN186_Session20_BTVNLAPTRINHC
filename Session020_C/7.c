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
	//nhap id want to delete 
		int deleteId ; 
		printf("Enter id want to delete:"); 
		scanf("%d",&deleteId);
		getchar(); 
	
	// tao co 
	int	found = -1 ; 
	
	// tim kiem 
	for(int i = 0 ; i<n ; i++){ 
		if(arr[i].id==deleteId){ 
			found = i ; 
			break ; 
		}
	}
	// xet dk 
	if(found == -1){ 
		printf("Khong tim thay"); 
	}else{ 
		//xoa sinh vien 
		for(int i = found ;i<n-1 ; i++){ 	
			arr[i] =arr[i+1]; 
		}
		n--; 
	}
	for(int i = 0 ; i<n ; i++){ 
		printf("id:%d %s %d %s\n",arr[i].id,arr[i].name,arr[i].age,arr[i].phoneNumber); 
	}
	
	return 0 ; 
}
