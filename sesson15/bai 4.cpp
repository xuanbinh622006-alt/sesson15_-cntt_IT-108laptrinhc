#include<stdio.h>
	int tong(int mang[],int n ){
		int tong=0;
		for(int i=0; i<n; i++){
			tong+=mang[i];	
		}
		return tong;
	}
	int main (){
		int n ;
			printf("nhap so phan tu trong mang ");
			scanf("%d",&n);
		
		int mang[100];
		for(int i=0; i<n; i++){
			printf("nhap phan tu trong mang[%d]",i);
			scanf("%d",& mang[i]);
		}
		
		int ket_qua;
			ket_qua = tong (mang ,n);
			printf (" tong cac phan tu trong mang la %d",ket_qua);
			
			return 0;
			
	}
