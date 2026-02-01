#include <iostream>

int main()
{
	setlocale(LC_ALL, "rus");

	const int size = 10;
	int arr_int[size] = { 13,15,18,19,11,12,20,17,14,16 };
	int temp;

	std::cout << "Массив до сортировки: ";
	for (int count : arr_int)
	{
		std::cout << count << " ";
	}
	std::cout << std::endl;

	
	for (int i = 0; i < size - 1; ++i)  
	{
		for (int j = 0; j < size - 1 - i; ++j)  
		{
			if (arr_int[j] > arr_int[j + 1])  
			{
				temp = arr_int[j];
				arr_int[j] = arr_int[j + 1];
				arr_int[j + 1] = temp;
			}
		}
	}

	std::cout << "Массив после пузырьком: ";
	for (int i = 0; i < size; ++i)
	{
		std::cout << arr_int[i] << " ";
	}
	std::cout << std::endl;

	return 0;
}
