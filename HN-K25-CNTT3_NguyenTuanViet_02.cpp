#include <stdio.h>
#include <string.h>
int main( ){
	int Choice;
	int n;
	int arr[100];
	int max = 0;
	int k;
	int x;
	int temp = 0;
	tab:
	printf("===================MENU=====================\n");
	printf("1.Nhap so luong phan tu va gia tri tung phan cho tung mang\n");
	printf("2.In ra cac gia tri cac phan tu trong mang\n");
	printf("3.In cac so la so hoan hao co trong mang\n");
	printf("4.Tim gia tri lon nhat trong mang\n");
	printf("5.Them moi mot phan tu vao dau mang\n");
	printf("6.Xoa phan tu tai mot vi tri cu the\n");
	printf("7.Sap xep mang theo thu tu giam dan\n");
	printf("8.Tim kiem va hien thi vi tri cua mot phan tu\n");
	printf("9.In mang toan bo so chan dung truoc, so le dung sau\n");
	printf("10.Sap xep mang theo thu tu nguoc lai\n");
	printf("===============================================\n");
	printf("Moi ban lua chon:");
	scanf("%d",&Choice);
	
	switch (Choice){
		case 1:{
			printf("Nhap n:");
			scanf("%d",&n);
			
			if(n<0){
				printf("Du lieu nhap khong hop le");
			}
			
			for(int i = 0 ; i<n ; i++){
				printf("Nhap arr[%d] = ",i);
				scanf("%d",&arr[i]);
			}
			goto tab;
			break;
		}
		case 2:{
			if(n==0){
				printf("Mang rong");
				break;
			}
			printf("Mang hien tai:\n");
			for(int i = 0 ; i<n ; i++){
				printf("%5d  ",arr[i]);
			}
			printf("\n");
			goto tab;
			break;
		}
		case 3:{
			if(n==0){
				printf("Mang rong");
				break;
			}
			for(int i = 0; i<n ; i++){
				if(arr[i]%i ==0){
				k=	arr[i] +=i;
				} 
			}
			printf("So hoan hao trong mang la:");
			for(int i = 0 ; i<n ;i++){
			    printf("%d",k);	
			}
			goto tab;
			break;
		}
		case 4:{
			if(n==0){
				printf("Mang rong");
				break;
			}
			for(int i = 0 ; i < n ;i++){
				if(arr[i]>max){
					arr[i] = arr[max];
				}
			}
				printf("Gia tri lon nhat trong mang la:");
				for(int i = 0 ; i<n ; i++){
					printf("%d",arr[max]);
				}
				goto tab;
			break;
		}
		case 5:{
			if(n==0){
				printf("Mang rong");
				break;
			}
				int index,value;
				printf("Nhap chi so can chen: ");
				scanf("%d",&index );
				printf("nhap gia tri can chen: ");
				scanf("%d",&value);
				if(index < 0 || index > n){
					printf("chi so khong hop le \n");
					break;
				}
				for(int i = n; i > index;i--){
					arr[i] = arr[i-1];
				}
				arr[index] = value;
				n++;
				printf("da chen phan tu %d vao chi so %d \n",value,index);
				goto tab;
			break;
		}
		case 6:{
			if(n==0){
				printf("Mang rong");
				break;
				}
			int value, count=0;

				printf("nhap gia tri can xoa: ");
				scanf("%d",&value);
				
				for(int i =0; i < n;i++){
					if(arr[i] == value){
					for(int j = i;j < n -1;j++){
						arr[j] = arr[j+1];
					}
					n--;
					i--;
					count++;
					}
				}
				if(count == 0){
					printf("Khong co phan tu nao co gia tri %d\n",value);
				}else{
					printf("da xoa %d phan co gia tri %d\n",count,value);
			}
			goto tab;
			break;
		}
		case 7:{
			// sap xep mang theo thu tu giam dan insertion sort
			if(n==0){
				printf("Mang rong");
				break;
				}
				for(int i = 1;i < n;i++){
							int key = arr[i];
							int j = i -1;
							while(j >= 0 && arr[j] < key){
								arr[j + 1] = arr[j];
								j--;
							}
							arr[j + 1] = key;
						}
						printf("mang da duoc sap xep giam dan la: \n");
			    for(int i = 0 ; i < n ; i++){
			    	printf("%5d  ",arr[i]);
				}
				printf("\n");
				goto tab;
			break;
		}
		case 8:{
			if(n==0){
				printf("Mang rong");
				break;
			}
				int pos = -1;
				printf("nhap vao gia tri can tim: ");
				scanf("%d",&x);
				
				//linear search
					for(int i = 0 ; i < n;i++){
						if(arr[i] == x){
							pos = i;
							break;
						}
						printf("Gia tri %d duoc nam o phan tu thu %d trong mang",x,i);
					}
					goto tab;
			break;
	}
	  case 9: {
	  	if(n==0){
				printf("Mang rong");
				break;
			}
	  	     for (int i = 0 ; i<n ; i++){
	  	     	if(arr[i]%2 == 0){
	  	     		printf("%5d  ",arr[i]);
	  	     		break;
				   }
			   }
			for(int i = 0 ; i < n ; i++){
				if(arr[i]%2 !=0){
					printf("%5d  ",arr[i]);
					break;
				}
			}
			   
		break;
	  }
	case 10:{
		if(n==0){
				printf("Mang rong");
				break;
			}
			for(int i = 0 ; i<n-1 ;i++){
				for(int j = 0 ; j<n ;j++){
					if(arr[j]>arr[j+1]){
						temp = arr[j];
						arr[j] = arr[j+1];
						arr[j+1] = temp;
					}
				}
			}
			printf("Mang sau khi sap xep nguoc lai la:\n");
			for(int i = 0 ; i < n ; i++){
				printf("%5d  ",arr[i]);
			}
		break;
	}
}
}