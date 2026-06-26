#include<iostream>
#include<fstream>
using namespace std;
const int maxdays=40;
const int maxstudents=100;// rows
const int maxquiz=3; // columns
//function decleration 
void readdata(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz],int &student_count);
void write_data_infile(string name[], int rollno[], int attendance_percent[], int avg[], string status[], int student_count);

void calculate_attendance_percentage(int attendance_percent[],int attendance[],int student_count);
void average_calculation(int avg[],int quizmarks[][maxquiz],int student_count);
void display_data(string name[],int rollno[],int attendance_percent[],int avg[],string status[],int student_count);
void menu();
void statusofstudent(int avg[],int attendance_percent[],string status[],int student_count);
void searchbyrollquizmarks(int rollno[],int quizmarks[][maxquiz]);
void searchbyrolltotalmarks(int rollno[],int quizmarks[][maxquiz]);
void removedata(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz],int &student_count);
void updatedata(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz]);
void addnewstudent(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz],int &student_count);
// main function
int main()
{
    string name[maxstudents];
    int rollno[maxstudents];
    int attendance[maxstudents];
    int quizmarks[maxstudents][maxquiz];
    int student_count=0;
    int attendance_percent[maxstudents];
    int avg[maxstudents];
    string status[maxstudents];
    readdata(name,rollno,attendance,quizmarks,student_count);
   calculate_attendance_percentage(attendance_percent, attendance, student_count);
average_calculation(avg, quizmarks, student_count);
statusofstudent(avg, attendance_percent, status, student_count);


 int choice;
 do {
    menu();
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            display_data(name, rollno, attendance_percent, avg, status, student_count);
            break;
        case 2:
            searchbyrollquizmarks(rollno, quizmarks);
            break;
        case 3:
            searchbyrolltotalmarks(rollno, quizmarks);
            break;
        case 4:
            updatedata(name, rollno, attendance, quizmarks);
            break;
        case 5:
            removedata(name, rollno, attendance, quizmarks,student_count); // remove student_count param
            break;
        case 6:
            addnewstudent(name, rollno, attendance, quizmarks,student_count); // remove student_count param
            break;
        case 7:
            cout << "Exiting the program.\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
    }
} while (choice != 7);
write_data_infile(name, rollno, attendance_percent, avg, status, student_count);


}
//function definition
//menu
void menu()
{   
     cout << "\n---- MENU ----\n";
        cout << "1. Display all results\n";
        cout << "2. Search by roll number (Quiz Marks)\n";
        cout << "3. Search by roll number (Final Result)\n";
        cout << "4. Update quiz marks of student\n";
        cout << "5. delete student data\n";
        cout<<" 6. add new data\n";
        cout << "7. Exit\n";

}
// data reading
void readdata(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz],int &student_count)
{
    ifstream infile("student.txt");
    if(!infile)
    {
        cout<<"the file isnt opening";

    }

    student_count=0;
    while(infile>>name[student_count]>>rollno[student_count]>>attendance[student_count])
    {
        for(int j=0;j<maxquiz;j++)
        {
            infile>>quizmarks[student_count][j];
        }
        student_count++;
        if(student_count>maxstudents)
        {
            break;
        }
    }   
}
void write_data_infile(string name[],int rollno[],int attendance_percent[],int avg[],string status[],int student_count)
{
   ofstream outfile("ouput.txt");
   if(!outfile)
   {
     cout<<"error opening file";
   }
   for(int i=0;i<student_count;i++)
   {
    outfile<<"name: "<<name[i]<<" roll no. : "<<rollno[i]<<" attendance: "<<attendance_percent[i]<<" average: "<<avg[i]<<" status: "<<status[i]<<endl;
   }
}
void calculate_attendance_percentage(int attendance_percent[], int attendance[],int student_count) {
    for (int i = 0; i <student_count; i++) {
        attendance_percent[i] = static_cast<int>((static_cast<double>(attendance[i]) / maxdays) * 100);
    }
}
void average_calculation(int avg[],int quizmarks[][maxquiz],int student_count)
{
    int total;
    int average;
    for(int i=0;i<student_count;i++)
    {
        total=0;
        for(int j=0;j<maxquiz;j++)
        {
            total=total+quizmarks[i][j];
        }
        average=0;
        average=total/maxquiz;
        avg[i]=average;
    }
}
void statusofstudent(int avg[], int attendance_percent[], string status[], int student_count)
{
    for (int i = 0; i < student_count; i++) {
        if (avg[i] >= 50 && attendance_percent[i] >= 75)
            status[i] = "PASS";
        else
            status[i] = "FAIL";
    }
}

void display_data(string name[], int rollno[], int attendance_percent[], int avg[], string status[], int student_count)
{
    for (int i = 0; i < student_count; i++) {
        cout << "\nData of student " << i + 1 << ":\n";
        cout << "Name: " << name[i] << endl;
        cout << "Roll No.: " << rollno[i] << endl;
        cout << "Attendance: " << attendance_percent[i] << "%" << endl;
        cout << "Average: " << avg[i] << endl;
        cout << "Status: " << status[i] << endl;
    }
}

void searchbyrollquizmarks(int rollno[],int quizmarks[][maxquiz])
{
    bool found=false;
    int roll;
    while(!found)
    {
    cout<<"ente the rollno. : ";
    cin>>roll;
    for(int i=0;i<maxstudents;i++)
    {
        if(rollno[i]==roll)
        {   cout<<"marks of student"<<i+1<<endl;
            for(int j=0;j<maxquiz;j++)
            {
                cout<<"marks of subject : "<<quizmarks[i][j]<<endl;
            }
            found=true;
            break;
        }
    }
    if(!found)
    {
        cout<<"incorrect roll no."<<endl;
    }
}
}
void searchbyrolltotalmarks(int rollno[],int quizmarks[][maxquiz])
{
    bool found=false;
    int roll;
    while(!found)
 { 
    cout<<"enter the roll no, : ";
    cin>>roll;
    int total=0;
    for(int i=0;i<maxstudents;i++)
    {
        if(rollno[i]==roll)
        {
            cout<<"the total marks of student "<<i+1<<" : ";
            for(int j=0;j<maxquiz;j++)
            {
                total=total+quizmarks[i][j];
            }
            cout<<total;
            found=true;
            break;
        }

    }
    if(!found)
    {
        cout<<"incorrect"<<endl;
    }
}
}
void updatedata(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz])
{
    bool found=false;
    int roll;
    while(!found)
    {
    cout<<"enter the roll no. : ";
    cin>>roll;
    for(int i=0;i<maxstudents;i++)
    {
        if(rollno[i]==roll)
        {
            for(int j=0;j<maxquiz;j++)
            {
                cout<<"enter the marks of quiz"<<j;
                cin>>quizmarks[i][j];
            }
            found=true;
            cout<<"the quiz marks have been updated.";
        break;
        }
    }
    if(!found)
    {
        cout<<"incorrect roll no.";
    }
}
}
void removedata(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz],int &student_count)
{
    bool found= false;
    int roll;
    while(!found)
    {
        cout<<"enter the roll no. to delete: ";
        cin>>roll;
        for(int i=0;i<maxstudents;i++)
        {
            if(rollno[i]==roll)
            {
                //name
                for(int j=i;j<student_count-1;j++)
                {
                    name[j]=name[j+1];
                    rollno[j]=rollno[j+1];
                    attendance[j]=attendance[j+1];
                    for(int k=0;k<maxquiz;k++)
                    {
                        quizmarks[j][k]=quizmarks[j+1][k];
                    }
                }
                student_count--;
                found=true;
                cout<<"the record has been deleted";
                break;
            }
        }
        if(!found)
        {
            cout<<"incorrect roll no.";
        }
    }
}
void addnewstudent(string name[],int rollno[],int attendance[],int quizmarks[][maxquiz],int &student_count)
{
    int students;
    cout<<"how many students you want to add :";
    cin>>students;
    int index=0;
    for(int i=0;i<students;i++)
    {
        index=student_count+i;
        cout<<"enter the name of student:";
        cin>>name[index];
        cout<<"enter the roll no. : ";
        cin>>rollno[index];
        cout<<"enter the attendance : ";
        cin>>attendance[index];
        for(int j=0;j<maxquiz;j++)
        {
            cout<<"enter the number of quiz"<<j<<" : ";
            cin>>quizmarks[index][j];
        }
        student_count++;
    }
    cout<<"the new entry has been added : ";
}
