#include <stdio.h>

float rata2(int *array)
{
	int i,hasil=0;
	for(i=0;i<5;i++)
	{
		hasil+=array[i];
	}
	float mean=(float)hasil / 5.0;
	return mean;
}

int max(int *array)
{
	int i,terbesar = array[0];
	for(i=1;i<5;i++)
	{
		if(terbesar<array[i])
		{
			terbesar = array[i];
		}
	}
	return terbesar;
}

int min(int *array)
{
	int i,terkecil = array[0];
	for(i=1;i<5;i++)
	{
		if(terkecil>array[i])
		{
			terkecil = array[i];
		}
	}
	return terkecil;
}

int main()
{
	int i,array[5];
	for(i=0;i<5;i++)
	{
		int urutan = i+1;
		printf("masukkan angka ke-%d: ", urutan);
		scanf("%d", &array[i]);
	}
	printf("rata-ratanya: %f\n", rata2(array));
	printf("angka terbesarnya: %d\n", max(array));
	printf("angka terkecilnya: %d\n", min(array));
	
	return 0;
}
