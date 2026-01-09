#include <iostream>
using namespace std;

struct Student
{
    char surname[30];
    char group[10];
    int marks[5];
};

void addStudent(Student*& arr, int& size, Student newStudent)
{
    Student* temp = new Student[size + 1];

    for (int i = 0; i < size; i++)
        temp[i] = arr[i];

    temp[size] = newStudent;

    delete[] arr;
    arr = temp;
    size++;
}



void printExcellentStudents(Student* arr, int size)
{
    cout << "\nExcellent students\n";
    bool found = false;

    for (int i = 0; i < size; i++)
    {
        int count = 0;
        for (int j = 0; j < 5; j++)
            if (arr[i].marks[j] >= 4)
                count++;

        if (count >= 4)
        {
            cout << arr[i].surname << " (" << arr[i].group << ")\n";
            found = true;
        }
    }
}

void printFailingStudents(Student* arr, int size)
{
    cout << "\nFailing students\n";
    bool found = false;

    for (int i = 0; i < size; i++)
    {
        int count = 0;
        for (int j = 0; j < 5; j++)
            if (arr[i].marks[j] <= 3)
                count++;

        if (count >= 3)
        {
            cout << arr[i].surname << " (" << arr[i].group << ")\n";
            found = true;
        }
    }
}



int main()
{
    int size = 0;
    Student* students = nullptr;

    Student s1 = { "Bobby", "A-12", {5, 3, 4, 3, 4} };
    Student s2 = { "Doppy", "B-7", {2, 3, 3, 2, 4} };
    Student s3 = { "Noppy", "C-4", {4, 4, 4, 4, 5} };

    addStudent(students, size, s1);
    addStudent(students, size, s2);
    addStudent(students, size, s3);

    printExcellentStudents(students, size);
    printFailingStudents(students, size);

    delete[] students;
}