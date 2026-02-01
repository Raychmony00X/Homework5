#include <iostream>

int main()
{
	setlocale(LC_ALL, "rus");

	const int size = 10;
	int arr_int[size] = {11,12,13,14,15,16,17,18,19,20};
	int min = arr_int[0];
	int max = arr_int[0];

	std::cout << "Массив:" <<" ";
	for(int count:arr_int)
	{
		std::cout << count <<" ";
	}
	
	std::cout << std::endl;
	
	for(int num=0;num<size;++num)
	{
		if (arr_int[num] > max)
		{
			max = arr_int[num];
		}
		else if (arr_int[num]<min)
		{
			min = arr_int[num];
		}
	}

	std::cout << "Минимальный элемент:" << " " << min << std::endl;
	std::cout << "Максимальный элемент:" << " " << max << std::endl;

	return 0;
}