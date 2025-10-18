#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    /*Завдання 1. Стиснути (зрушити елементи) масив, 
    видаливши з нього всі 0, і заповнити звільнені праворуч
    елементи значеннями -1.*/
	srand(time(NULL));
	/*const int SIZE = 10;
	int arr[SIZE];

	for (int i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % 5;
    }
    cout << "First -->  ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }cout << endl;

    int zero = 0;
    for (int i = 0; i < SIZE; i++)
    {
       if (arr[i] != 0){
           arr[zero] = arr[i];
           zero++;
       }
    }

    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = -1;
    }
    cout << "After -->  ";
    for (int i = zero; i < SIZE; i++)
    {
        cout << arr[i] << " ";
        
    }
    cout << endl;*/

    /*Написати програму, що копіює елементи 2-х
    масивів розміром 5 елементів кожен в один масив розміром 10 елементів у такий спосіб: спочатку копіюються
    послідовно всі елементи більші за 0, потім послідовно
    всі елементи рівні 0, а потім послідовно всі елементи
    менші за 0*/

    /*const int SIZE1 = 5;
    int smalarr1[SIZE1];
    int smalarr2[SIZE1];

    const int SIZE2 = 10;
    int bigArr[SIZE2];

    for (int i = 0; i < SIZE1; i++)
    {
        smalarr1[i] = rand() % 11 - 3;
    }
    for (int i = 0; i < SIZE1; i++)
    {
        smalarr2[i] = rand() % 11 - 3;
    }
    for (int i = 0; i < SIZE1; i++)
    {
        cout << smalarr1[i] << " ";
    }cout << endl;

    for (int i = 0; i < SIZE1; i++)
    {
        cout << smalarr2[i] << " ";
    }cout << endl;
    int smal = 0;
    for (int i = 0; i < SIZE2; i++)
    {
        if (smal >  )
    }*/
}