#include<stdio.h>
#include<string.h>
struct Dish { 
	int id ; 
	char name[40];
	int price ; 
}; 
typedef struct Dish DH ; 
void inputDish(DH *x){  // nhap menu 
	printf("Enter id:"); 
	scanf("%d",&x->id); 
	getchar(); 
	printf("Enter name:"); 
	fgets(x->name,sizeof(x->name),stdin); 
	x->name[strcspn(x->name, "\n")] = '\0';
	
	printf("Enter price: ");
    scanf("%d", &x->price);
    getchar();
}



void print(DH menu[], int n ){ // in menu 
	printf("\n-----MENU-----\n"); 
	for(int i = 0 ; i<n ;i++){ 
		printf("id = %d | name = %s | price = %d |\n",menu[i].id,menu[i].name,menu[i].price); 
	}
		
}

void insertDish(DH menu[],int *n ,int index,DH newDish){  // them phan tu vao vi tri bat ky 
	for(int i=*n ; i>index ; i--){ 
		menu[i] = menu[i-1]; 
	}
	menu[index] = newDish ; 
	(*n)++ ; 
}

void updateDish(DH menu[],int n , int index,DH newDish){ // thay doi mon an 
		menu[index]=newDish ; 
}
void deleteDish(DH menu[],int *n ,int index){ 
	for(int i =index ; i<*n ; i++){ 
		menu[i] = menu[i+1]; 
	}
		(*n)-- ;
}
void sortDish1(DH menu[],int n){ 
	for(int i = 0 ; i<n-1; i++){ 
		for(int j = 0 ;j<n-1-i;j++ ){ 
			if(menu[j].price>menu[j+1].price){ 
				DH temp = menu[j]; 
				menu[j] = menu[j+1]; 
				menu[j+1]=temp ; 
			}
				
		}
	}
}
void sortDish2(DH menu[],int n){ 
	for(int i = 0 ; i<n-1; i++){ 
		for(int j = 0 ;j<n-1-i;j++ ){ 
			if(menu[j].price<menu[j+1].price){ 
				DH temp = menu[j]; 
				menu[j] = menu[j+1]; 
				menu[j+1]=temp ; 
			}
				
		}
	}
}		
int linarySearch(DH menu[],int n,char findDish[]){ 
	for(int i = 0 ; i< n ; i++){ 
		if(strcmp(menu[i].name,findDish)==0){ 
			return i ; 
		}
	}
	return -1 ; 
}	



int main(){ 
	DH menu[100]; 
	DH newDish ; 
	int choice ;
	int index ; 
	char findDish[50] ;  
	// nhap menu 
	int n ; 
	printf("Enter n :"); 
	scanf("%d",&n); 
	getchar(); 
	for(int i = 0 ; i<n ; i++){ 
		inputDish(&menu[i]); 
	}
		
	
	do{ 
		printf("\n-------------MENU-------------\n"); 
		printf("1.In ra cac phan tu trong menu\n"); 
		printf("2.Them mot phan tu vao vi tri chi dinh\n"); 
		printf("3.Sua mot phan tu o vi tri chi dinh\n"); 
		printf("4.Xoa mot phan tu o vi tri chi dinh\n"); 
		printf("5.Sap xep cac phan tu\n"); 
		printf("6.Tim kiem phan tu theo name nhap vao\n"); 
		printf("7.Thoat\n"); 
		printf("Enter choice:"); 
		scanf("%d",&choice); 
		switch(choice){ 
			case 1 : //in menu 
				print(menu,n); 
				break ; 
			case 2 : // them mon an vao vi tri bat ky 
				printf("Enter index:"); 
				scanf("%d",&index); 
				printf("Enter new dish!!!\n"); 
				
				inputDish(&newDish); 
				insertDish(menu,&n,index,newDish); 
				
				print(menu,n); 
			 	break ; 
			 	
			case 3 : // update mon an 
				printf("Enter index:"); 
				scanf("%d",&index); 
				inputDish(&newDish);
				updateDish(menu,n,index,newDish); 
				print(menu,n);  

				break ; 
			case 4 : // xoa mot phan tu 
				printf("Enter index want to delete:"); 
				scanf("%d",&index); 
				deleteDish(menu,&n , index);  
				break ; 
			case 5 : //sap xep cac phan tu 

				printf("a.Sap xep tang dan\n"); 
				printf("b.Sap xep giam dan\n"); 
				printf("ENTER:"); 
				getchar(); 
				char enter;
				scanf("%c",&enter); 
				if(enter=='a'||enter=='A'){ 
					printf("Menu sau khi sap xep tang dan:"); 
					sortDish1(menu , n); 
					print(menu,n);
					
				}else{ 
					printf("Menu sau khi sap xep giam dan:"); 	
					sortDish2(menu , n); 
					print(menu,n);
				}
				break ; 
				case 6 : 
					// nhap ten can kiem tiem 
					
					printf("Enter name dish need find :"); 
					fgets(findDish,sizeof(findDish),stdin); 
					findDish[strcspn(findDish,"\n")] = '\0';
					int found = linarySearch(menu,n,findDish) ; 
					if(found == -1){ 
						printf("CHiu!!!"); 
					}else{ 
						printf("Tim thay mon an!!!"); 
						printf("id = %d | name = %s | price = %d |\n",menu[found].id,menu[found].name,menu[found].price); 
					}
					
		}

	}while(choice!=7); 
	
	return 0 ; 
}
