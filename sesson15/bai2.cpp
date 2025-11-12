#include<stdio.h>
	int tong(int n ){
	int tong=0;
	while (n>0){
			int m =n %10;
			tong=tong+m;
			n=n/10;
		}
		return tong;	
	} 
	int main(){
		
		int n;
		printf("nhap so nguyen n ");
		scanf("%d",& n);
		
		int ket_qua;
			ket_qua=tong(n);
		printf ("ket qua la %d", ket_qua);
		
		return 0;
	}
