#include <iostream>

int main()
{
    setlocale(LC_ALL, "rus");

    int arr_int[] = { 11,12,13,14,15,16,17,18,19,20 };

    for (int num : arr_int)
    {
        std::cout << " " << num << ",";
    }

    std::cout << "\b \b";  
    std::cout << std::endl;

    return 0;
}
