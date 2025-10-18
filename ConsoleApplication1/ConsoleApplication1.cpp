//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//int main()
//{
//    const int SIZE = 10;
//
//    srand(time(NULL));
//    int a = rand() % 15 + 10;
//    cout << a << endl;
//
//    /*int array[SIZE];
//    for (int i = 0; i < SIZE; i++)
//    {
//        array[i] = rand() % 100;
//    }
//    for (int i = 0; i < SIZE; i++)
//    {
//        cout << array[i] << " ";
//    }*/
//    const int ROWS = 5, COLS = 10;
//
//    int multyArray[ROWS][COLS];
//
//    /*int mult[3][2]{ {1,2},{3,4},{5,6} };
//    int mults[3][2]{ 1,2,3,4 };
//
//    for (size_t i = 0; i < 3; i++)
//    {
//        for (size_t j = 0; j < 3; j++) {
//            mults[i][j] = rand() % 55;
//        }
//    }*/
//
//    for (int i = 0; i < ROWS; i++)
//    {
//        for (int j = 0; j < COLS; j++) 
//        {
//            multyArray[i][j] = rand() % 55;
//        }
//    }
//    for (int i = 0; i < ROWS; i++) 
//    {
//        for (int j = 0; j < COLS; j++)
//        {
//            cout << setw(3) << multyArray[i][j] << " ";
//        }cout << endl;
//    }
//    for (int i = 0; i < ROWS; i++)
//    {
//        int max = multyArray[i][0];
//
//        for (int j = 0; j < COLS; j++)
//        {
//            if (max < multyArray[i][j])
//                max = multyArray[i][j];
//        }
//        cout << "The biggest element in " << i + 1 << "row is" << max << endl;
//    }
//}
