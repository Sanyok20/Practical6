#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    srand(time(0));
    const int rows = 5, cols = 5;
    int arr[rows][cols];
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            arr[i][j] = rand() % 10;
        }
    }
    cout << "Стартовий масив : \n";
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            if (arr[i][j] == 0)
            {
                for (size_t k = j; k < cols - 1; k++)
                {
                    arr[i][k] = arr[i][k + 1];
                }
                arr[i][cols - 1] = -1;
                j--;
            }
        }
    }
    cout << "\n";
    cout << "Змінений масив : \n";
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "----------\n";
    srand(time(0));
    const int size = 5;
    const int SIZE = 10;
    int arr1[size], arr2[size], array[SIZE];
    int index = 0;
    for (size_t i = 0; i < size; i++)
    {
        arr1[i] = rand() % 21 - 10;
        arr2[i] = rand() % 21 - 10;
    }
    cout << "Перший масив : ";
    for (size_t i = 0; i < size; i++)
    {
        cout << arr1[i] << " ";
    }
    cout << "\n";
    cout << "Другий масив : ";
    for (size_t i = 0; i < size; i++)
    {
        cout << arr2[i] << " ";
    }
    cout << "\n";
    for (size_t i = 0; i < size; i++)
    {
        if (arr1[i] > 0 && index < SIZE)
        {
            array[index++] = arr1[i];
        }
    }
    for (size_t i = 0; i < size; i++)
    {
        if (arr2[i] > 0 && index < SIZE)
        {
            array[index++] = arr2[i];
        }
    }
    for (size_t i = 0; i < size; i++)
    {
        if (arr1[i] == 0 && index < SIZE)
        {
            array[index++] = arr1[i];
        }
    }
    for (size_t i = 0; i < size; i++)
    {
        if (arr2[i] == 0 && index < SIZE)
        {
            array[index++] = arr2[i];
        }
    }
    for (size_t i = 0; i < size; i++)
    {
        if (arr1[i] < 0 && index < SIZE)
        {
            array[index++] = arr1[i];
        }
    }
    for (size_t i = 0; i < size; i++)
    {
        if (arr2[i] < 0 && index < SIZE)
        {
            array[index++] = arr2[i];
        }
    }
    cout << "Новий масив : ";
    for (size_t i = 0; i < SIZE; i++)
    {
        cout << array[i] << " ";
    }
    cout << "\n";
    cout << "----------------------------------------\n";
}

