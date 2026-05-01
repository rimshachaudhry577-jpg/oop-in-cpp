
#include <iostream>
using namespace std;

class Student {
protected:
    double marks1, marks2, marks3;

public:
    void inputMarks()
    {
        cout << "Enter marks of Subject 1: ";
        cin >> marks1;

        cout << "Enter marks of Subject 2: ";
        cin >> marks2;

        cout << "Enter marks of Subject 3: ";
        cin >> marks3;
    }

    virtual void result()
    {
        double total = marks1 + marks2 + marks3;
        double percentage = (total / 300) * 100;

        cout << "Percentage: " << percentage << "%" << endl;
    }
};

class ScholarshipStudent : public Student {
public:
    void result() override
    {
        double total = marks1 + marks2 + marks3;
        double percentage = (total / 300) * 100;

        // Using base class function with scope resolution
        Student::result();

        if (percentage > 85)
        {
            cout << "Scholarship Awarded" << endl;
        }
        else
        {
            cout << "No Scholarship" << endl;
        }
    }
};

int main()
{
    ScholarshipStudent ss;

    ss.inputMarks();
    ss.result();   // overridden function

    return 0;
}