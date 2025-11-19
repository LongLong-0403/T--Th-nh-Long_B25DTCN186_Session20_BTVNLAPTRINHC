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
	//nhap id want to insert 
		int indexId ; 
		printf("Enter id want to insert:"); 
		scanf("%d",&indexId);
		getchar(); 
	//nhap thong tin sinh vien muon chen 
	SV newSV;
    printf("\nNhap thong tin sinh vien moi:\n");
    printf("Enter id: ");
    scanf("%d", &newSV.id);
    getchar();

    printf("Enter name: ");
    fgets(newSV.name, sizeof(newSV.name), stdin);
    newSV.name[strcspn(newSV.name, "\n")] = '\0';

    printf("Enter age: ");
    scanf("%d", &newSV.age);

    printf("Enter phone number: ");
    scanf("%s", newSV.phoneNumber);
    getchar();

    // chen phan tu 
    for (int i = n; i > indexId; i--) {
        arr[i] = arr[i - 1];
    }
    arr[indexId] = newSV;
    n++;
	
	for(int i = 0 ; i<n ; i++){ 
		printf("id:%d %s %d %s\n",arr[i].id,arr[i].name,arr[i].age,arr[i].phoneNumber); 
	}
	
	return 0 ; 
}
