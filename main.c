#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int HamNhapGiaTriMang(int a[][50], int soDong, int soCot)
{
	int i = 0;
	while(  i < soDong)
	{
		int j = 0;
		while(  j < soCot)
		{
			printf("a[%d][%d] = ", i,j);
			scanf("%d", &a[i][j]);
			j++;
		}
		i++; 
	}
}


int HamXuatGiaTriMang(int a[][50], int soDong, int soCot)
{
	int i = 0;
	while(  i < soDong)
	{
		int j = 0;
		while(  j < soCot)
		{
			printf("a[%d][%d] = %d", i,j,a[i][j]);
			j++; 
		}
		printf("\n");
		i++; 
	}
}


int HamTongPhanTu2Chieu(int a[][50], int soDong, int soCot)
{
	int tong =0;
	int i = 0;
	while(  i < soDong)
	{
		int j = 0;
		while(  j < soCot)
		{
			tong = tong + a[i][j];
			j++;
		}
		i++; 
	}
	return tong; 
}


int PhanTuLonNhat(int a[][50], int soDong, int soCot)
{
	int PhanTuLonNhat = a[0][0];
	int i = 0;
	while(  i < soDong)
	{
		int j = 0;
		while(  j < soCot)
		{
			if(a[i][j] > PhanTuLonNhat)
			{
				PhanTuLonNhat = a[i][j];
			}
			j++;
		}
		i++;
	}
	return PhanTuLonNhat;
	
}

int main(int argc, char *argv[]) 
{
	int a[40][50]; 
	int i,j, soDong, soCot;
	int x;
	
	do
	{
		printf("Nhap so dong vao day: ");
		scanf("%d", &soDong);
	}
	while(soDong < 0 || soDong > 40);
	
	do
	{
		printf("Nhap so cot vao day: ");
		scanf("%d", &soCot);
	}
	while(soCot < 0 || soCot > 50);
	
	// goi ham nhap gia tri phan tu
	HamNhapGiaTriMang(a,soDong,soCot);
	
	// goi ham xuat gia tri phan tu
	HamXuatGiaTriMang(a,soDong,soCot);
	
	// tra ket qua tu return ve noi goi ham co ten bien la result 
	printf("Ket qua phan tu lon nhat la: %d", PhanTuLonNhat(a, soDong,  soCot));
	
	return 0;
}








