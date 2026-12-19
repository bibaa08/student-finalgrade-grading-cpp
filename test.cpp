#include <iostream>
using namespace std;

int main()
{
    int midterm[10], final[10], score[10];
    for (int i = 0;i < 10;i++)
    {
        cout << "student " << i + 1 << ": \n";
        cout << "midterm mark: ";
        cin >> midterm[i];    
    }

    for (int i = 0;i < 10;i++)
    {
        cout << "student " << i + 1 << ": \n";
        cout << "final mark: ";
        cin >> final[i];
        score[i] = midterm[i] + final[i];  
    }
    
    for (int i = 0; i < 10;i++)
    {
        cout << "\nstudent " << i + 1 << " grade: ";
        if (score[i] > 100)cout << "A+";
        else
        {
            switch (score[i] / 10)
            {
            case 10: cout << "A\n";
                break;
            case 9: cout << "B\n";
                break;
            case 8: cout << "C\n";
                break;
            case 7: cout << "D\n";
                break;
            case 6: cout << "E\n";
                break;
            default: cout << "F\n";
                break;
            }
        }
    }

    return 0;
}