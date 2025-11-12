#include<stdio.h>
	int hieu(int a, int b){
		if (a > b ){
			int hieu=a-b;
		}else {
			int hieu=b-a;
		}
	}
	
	int tich(int a, int b){
		int tich=a*b;
	}
	int main(){
		int a;
		printf("nhap so thu nhat ");
		scanf("%d",&a);
		
		int b;
		printf("nhap so thu nhat ");
		scanf("%d",&b);
		
		int ket_qua;
		ket_qua= hieu(a,b);
		printf("hieu 2 so la ");
		printf("%d", ket_qua);
		printf("\n");
		
		
		int ketqua;
		ketqua=tich(a,b);
		printf ("tich 2 so la");
		printf ("%d",ketqua);
		printf ("\n");
		
		return 0;
	}
	
