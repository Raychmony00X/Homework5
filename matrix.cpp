#include <iostream>

int main()
{
    setlocale(LC_ALL, "rus");

    const int rows = 3, columns = 6;
    int arr_int[rows][columns] =
    {
        {19,20,21,22,23,24},
        {25,26,27,28,29,30},
        {31,32,33,34,35,36}
    };
    int min = arr_int[0][0];
    int max = arr_int[0][0];

    std::cout << "Массив:" << std::endl;
    for (int row{}; row < rows; ++row)
    {
        for (int column{}; column < columns; ++column)
        {
            std::cout << arr_int[row][column] << '\t';
        }
        std::cout << std::endl;
    }

    
    for (int row = 0; row < rows; ++row)
    {
        for (int col = 0; col < columns; ++col)
        {
            if (arr_int[row][col] > max)
            {
                max = arr_int[row][col];
            }
            if (arr_int[row][col] < min)
            {
                min = arr_int[row][col];
            }
        }
    }

    std::cout << "Минимальный элемент:" << " " << min << std::endl;
    std::cout << "Максимальный элемент:" << " " << max << std::endl;

    return 0;
}
