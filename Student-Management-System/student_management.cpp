#include <iostream>
using namespace std;

class Student
{
public:
    int id;
    string name;
    float marks;

    void input()
    {
        cout << "Enter Student ID: ";
        cin >> id;

        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nStudent ID: " << id;
        cout << "\nStudent Name: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main()
{
    Student s[100];
    int choice;
    int count = 0;
    int searchID;
    bool found;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";
        cout << "\n6. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                if(count < 100)
                {
                    s[count].input();
                    count++;
                    cout << "\nStudent Added Successfully!";
                }
                break;

            case 2:
                for(int i = 0; i < count; i++)
                {
                    s[i].display();
                }
                break;

            case 3:
                cout << "Enter ID to Search: ";
                cin >> searchID;

                found = false;

                for(int i = 0; i < count; i++)
                {
                    if(s[i].id == searchID)
                    {
                        s[i].display();
                        found = true;
                        break;
                    }
                }

                if(!found)
                    cout << "Student Not Found!";
                break;

            case 4:
                cout << "Enter ID to Update: ";
                cin >> searchID;

                found = false;

                for(int i = 0; i < count; i++)
                {
                    if(s[i].id == searchID)
                    {
                        cout << "Enter New Details:\n";
                        s[i].input();
                        found = true;
                        break;
                    }
                }

                if(!found)
                    cout << "Student Not Found!";
                break;

            case 5:
                cout << "Enter ID to Delete: ";
                cin >> searchID;

                found = false;

                for(int i = 0; i < count; i++)
                {
                    if(s[i].id == searchID)
                    {
                        for(int j = i; j < count - 1; j++)
                        {
                            s[j] = s[j + 1];
                        }

                        count--;
                        found = true;
                        cout << "Student Deleted Successfully!";
                        break;
                    }
                }

                if(!found)
                    cout << "Student Not Found!";
                break;

            case 6:
                cout << "Program Closed!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 6);

    return 0;
}