#include <iostream>
#include <string>
#include <stdlib.h>
#include <fstream>
#include <iomanip>
#include <conio.h>
#include <vector>
#include <cstdio>
using namespace std;
struct Users 
{
    char name[50];
    char UserID[20];
    char password[15];
    char role[20];
    char email[50];
    char phone[11];
    char city[20];
};
struct User
{
    string username;
    string password;
};
struct Profile
{
    string name;
    string userID;
    string password;
    string role;
    string email;
    string phone;
    string city;
};
struct Marks 
{
    string studentID,name,rollNo,exam;
    int physicst1=0, chemistryt1=0, mathst1=0, englisht1=0, hindit1=0, cst1=0;
    string sphysicst1, schemistryt1, smathst1, senglisht1, shindit1, scst1;
    int physicshy=0, chemistryhy=0, mathshy=0, englishhy=0, hindihy=0, cshy=0;
    string sphysicshy, schemistryhy, smathshy, senglishhy, shindihy, scshy;
    int physicst2=0, chemistryt2=0, mathst2=0, englisht2=0, hindit2=0, cst2=0;
    string sphysicst2, schemistryt2, smathst2, senglisht2, shindit2, scst2;
    int physicsf=0, chemistryf=0, mathsf=0, englishf=0, hindif=0, csf=0;
    string sphysicsf, schemistryf, smathsf, senglishf, shindif, scsf;
};
/***********************************************************************************************************************************************************************************************/
void intro();
void registerUser();
void loginUser();
/***********************************************************************************************************************************************************************************************/
void exits();
void signout();
/***********************************************************************************************************************************************************************************************/
void displayStu();
void displayUsers();
void displayTeach();
/***********************************************************************************************************************************************************************************************/
void uploadMarksheet();
void viewAttendanceAll();
void viewAnnouncements();
void viewAssignmentsAdmin();
void viewingmarksheetAuth();
void uploadAttendanceAdmin();
void viewAssignmentsStudent();
string getGrade(float percent);
void viewingmarksheetStu(string userid);
void viewAttendanceStudent(string studentID);
void viewAssignmentsTeacher(string teacherID);
void uploadOrUpdateAssignment(string teacherID);
void uploadattendancecombineTeacher(string teacherID);
void sendAnnouncement(string senderRole, string senderID);
/***********************************************************************************************************************************************************************************************/
void profv(string name,string role,string userid,string passw);
void profe(string name1,string role1,string userid1,string passw1);
/***********************************************************************************************************************************************************************************************/
void dashboardtrans();
void directdashclassi();
void dashstu(string name1,string role1,string userid1,string passw1);
void dashclassi(string name, string role,string userid,string passw);
void dashteach(string name1,string role1,string userid1,string passw1);
void dashadmin(string name1,string role1,string userid1,string passw1);
/***********************************************************************************************************************************************************************************************/
void loginUser()
{
    int ch2=0;
    ifstream fin("User_info.txt");
    startlogin:
    system("cls");
    char ignore[2];
    cin.getline(ignore,2);
    cout << "======================== LOGIN ========================" << endl;
    cout << "Press any key to Continue.." << endl;
    getch();
    system("cls");
    cout << "======================== LOGIN ========================" << endl;
    string UserIDS, password;
    cout<<"Enter UserID-: ";
    getline(cin, UserIDS);
    cout<<"\nEnter Password-: ";
    getline(cin, password);;
    Users us;
    bool found=false;
    string line,naam,user,paaswood,rolam,gmail,phonam,sharam;
    while (getline(fin, naam))
    {
        getline(fin, user);
        getline(fin, paaswood);
        getline(fin, rolam);
        getline(fin, gmail);
        getline(fin, phonam);
        getline(fin, sharam);
        if (UserIDS == user && UserIDS!="\n" && UserIDS!=" " && password!="\n" && password!=" "&& password == paaswood)
        {
            ofstream fout("Login_info.txt");
            fout<< UserIDS << " " << password << endl;
            fout.close();
            cout << "Login successful!" << endl;
            cout<<"Press any key to continue..." << endl;
            getch();
            dashboardtrans();
            found=true;
            break;
        }
    }
    fin.close();
    if (!found)
    {
        int choices;
        cout << "Login failed! Incorrect UserID or password." << endl;
        cout << "Please try again." << endl;
        cout << "Press any key to Continue.." << endl;
        getch();
        system("cls");
        startfound:
        cout<<"[1] Main Menu"<<endl;
        cout<<"[2] Login Again"<<endl;
        cout<<"[3] Exit"<<endl;
        cout<<"---------------------------------------------------------------"<<endl;
        cout << "Please select an option (1-2)-: ";
        cin >> choices;
        if (choices==1)
        {
            intro();
        }
        else if (choices==2)
        {
            loginUser();
        }
        else if (choices==3)
        {
            exits();
        }
        else
        {
            cout << "Invalid choice! Please try again." << endl;
            cout << "Press any key to go to Continue..." << endl;
            getch();
            goto startfound;
        }
    }
}
void registerUser()
{
    char ignore[2];
    Users us;
    string name, id, pass, role;
    ofstream fin("User_info.txt", ios::app);
    cin.ignore();
    system("cls");
    cout<<"================== REGISTER A NEW USER =================="<<endl<<endl;
    cout << "Enter Name: ";
    cin.getline(us.name, 50);
    cout << "Enter UserID: ";
    cin.getline(us.UserID, 20);
    cout << "Enter Password: ";
    cin.getline(us.password, 15);
    cout << "Enter Role (Admin/Teacher/Student): ";
    cin.getline(us.role, 20);
    cout << "Enter Email: ";
    cin.getline(us.email, 50);
    cout << "Enter Phone Number: ";
    cin.getline(us.phone, 11);
    cout << "Enter City: ";
    cin.getline(us.city, 20);
    if (us.name[0] == '\0' || us.UserID[0] == '\0' || us.password[0] == '\0' || us.role[0] == '\0' || us.email[0] == '\0' || us.phone[0] == '\0' || us.city[0] == '\0')
    {
            cout << "Invalid choice! Please try again." << endl;
            cout << "Press any key to  go back to Register Menu..." << endl;
            registerUser();
    }
    else
    {
        fin<<"\n";
        fin<< us.name << "\n";
        fin<< us.UserID << "\n";
        fin<< us.password << "\n";
        fin<< us.role << "\n";
        fin<< us.email << "\n";
        fin<< us.phone << "\n";
        fin<< us.city;
        fin.close();
        cout<< "Registration successful!" << endl;
        cout << "Press any key to continue..." << endl;
        getch();
        startregmenu:
        system("cls");
        cout<<"======================= REGISTER MENU ======================="<<endl<<endl;
        cout << " [1] Back to Dashboard" << endl;
        cout << " [2] Exit" << endl<<endl;
        int choice1;
        cout<<"---------------------------------------------------------------"<<endl;
        cout << "Please select an option (1-2)-: ";
        cin >> choice1;
        if (choice1==1)
        {
            directdashclassi();
        }
        else if (choice1==2)
        {
            exits();
        }
        else
        {
            cout << "Invalid choice! Please try again." << endl;
            cout << "Press any key to  go back to Register Menu..." << endl;
            getch();
            goto startregmenu;
        }
    }
}
void intro()
{
    startintro:
    system("cls");
    int choice;
    //system("cls");
    cout<<"==============================================================="<<endl;
    cout<<"                SCHOOL MANAGEMENT SYSTEM"<<endl;
    cout<<"==============================================================="<<endl<<endl;
    cout<<"[1] Login"<<endl;
    cout<<"[2] Exit"<<endl<<endl;

    cout<<"---------------------------------------------------------------"<<endl;
    cout << "Please select an option (1-2): ";
    cin >> choice;
    if (choice==1)
    {
        loginUser();
    }
    else if (choice==2)
    {
        exits();
    }
    else
    {
        cout << "Invalid choice! Please try again." << endl;
        goto startintro;
    }
}
/***********************************************************************************************************************************************************************************************/
void profv(string name,string role,string userid,string passw)
{
    ifstream fout("User_info.txt");
    ifstream fout2("User_info.txt");
    int count=0;
    string line;
    while(getline(fout2,line))
        count++;
    fout2.close();
    int count2;
    Profile insaan;
    while (true) 
    {   
        getline(fout, insaan.name);
        getline(fout, insaan.userID);
        getline(fout, insaan.password);
        getline(fout, insaan.role);
        getline(fout, insaan.email);
        getline(fout, insaan.phone);
        getline(fout, insaan.city);
        if (userid == insaan.userID && passw == insaan.password) 
        {
            system("cls");
            cout<<"=================================================="<<endl;
            cout<<"               PROFILE INFORMATION"<<endl;
            cout<<"=================================================="<<endl;
            cout<<"   Name     : " << insaan.name << endl;
            cout<<"   User ID  : " << insaan.userID << endl;
            cout<<"   Password : " << insaan.password<< endl;
            cout<<"   Role     : " << insaan.role << endl;
            cout<<"   Email    : " << insaan.email << endl;
            cout<<"   Phone    : " << insaan.phone << endl;
            cout<<"   City     : " << insaan.city << endl;
            cout<<"=================================================="<<endl;
            cout<<"   Press any key to go back..."<<endl;
            cout<<"=================================================="<<endl;
            getch();
            directdashclassi();
        }
        count2++;
        if (count2==count)
        {
            cout<<"=================================================="<<endl;
            cout<<"   Press any key to go back..."<<endl;
            cout<<"=================================================="<<endl;
            getch();
            directdashclassi();

        }
        

    }
    fout.close();
}
void profe(string name1,string role1,string userid1,string passw1)
{
    ifstream fin("User_info.txt");
    int conut=0;
    string temp;
    while(getline(fin,temp))
    {
        conut++;
    }
    fin.clear();
    fin.seekg(0);
    string lines[conut];
    int total = 0;
    string line;
    while (getline(fin, line)) 
    {
        if (!line.empty() && line.back() == '\r') 
        {
            line.pop_back();   
        }
        lines[total++] = line;
    }
    fin.close();
    string searchID;
    system("cls");
    cout << "Enter UserID to update : ";
    cin >> searchID;
    cin.ignore();
    bool found=false;
    int index = -1;
    for (int i = 0; i < total; i++) 
    {
        if (lines[i] == searchID) 
        {
            index = i;
            found = true;
            break;
        }
    }
    if (index == -1) 
    {
        cout << "User not found!\n";
        cout<<"=================================================="<<endl;
        cout<<"   Press any key to go back..."<<endl;
        cout<<"=================================================="<<endl;
        getch();
        directdashclassi();
    }
starteditchoie:
    system("cls");
    ifstream fm("User_info.txt");
    Profile insaan;
    while (true) 
    {   
        getline(fm, insaan.name);
        getline(fm, insaan.userID);
        getline(fm, insaan.password);
        getline(fm, insaan.role);
        getline(fm, insaan.email);
        getline(fm, insaan.phone);
        getline(fm, insaan.city);
        if ( searchID== insaan.userID) 
        {
            system("cls");
            cout<<"=================================================="<<endl;
            cout<<"               PROFILE INFORMATION"<<endl;
            cout<<"=================================================="<<endl;
            cout<<"  [1] Name     : " << insaan.name << endl;
            cout<<"  [2] User ID  : " << insaan.userID << endl;
            cout<<"  [3] Password : " << insaan.password<< endl;
            cout<<"  [4] Role     : " << insaan.role << endl;
            cout<<"  [5] Email    : " << insaan.email << endl;
            cout<<"  [6] Phone    : " << insaan.phone << endl;
            cout<<"  [7] City     : " << insaan.city << endl;
            cout<<"=================================================="<<endl;
            break;
        }
    }
    fm.close();
    int choice;
    cout << "Enter the Field Number which you want to update : ";
    cin >> choice;
    cin.ignore();
    cout << "Enter the new value you want to update to : ";
    string newValue;
    getline(cin, newValue);
    switch (choice) 
    {
        case 1: lines[index - 1] = newValue; break;
        case 2: lines[index] = newValue; break;
        case 3: lines[index + 1] = newValue; break;
        case 4: lines[index + 2] = newValue; break;
        case 5: lines[index + 3] = newValue; break;
        case 6: lines[index + 4] = newValue; break;
        case 7: lines[index + 5] = newValue; break;
        default: 
            cout << "Invalid choice!\n";
            cout<<"   Press any key to update again..."<<endl;
            goto starteditchoie;
    }
    ofstream fout("User_info.txt", ios::trunc);
    for (int i = 0; i < total; i++) 
    {
        if (i==total-1)
        {
            fout << lines[i];
        }
        else
        fout << lines[i] << "\n";
    }
    fout.close();
    int choice01;
    cout << "Details updated successfully!\n";
startchoice01again:
    cout<<"=================================================="<<endl;
    cout<<"   [1] Edit Again..."<<endl;
    cout<<"   [2] Back to Dashboard..."<<endl;
    cout<<"   [3] Exit..."<<endl;
    cout<<"=================================================="<<endl;
    cout<<"   Select a Choice (1-3) : ";
    cin>>choice01;
    cout<<"--------------------------------------------------"<<endl;
    if (choice01==1)
        goto starteditchoie;
    else if (choice01==2)
        directdashclassi();
    else if (choice01==3)
        exits();
    else 
    {
        cout<<"Invalid Entry....."<<endl;
        goto startchoice01again;
    }
}
/***********************************************************************************************************************************************************************************************/
string getGrade(float percent)
{
    if(percent >= 90) return "A+";
    else if(percent >= 75) return "A";
    else if(percent >= 60) return "B";
    else if(percent >= 50) return "C";
    else return "F";
}
void uploadOrUpdateAssignment(string teacherID)
{
    system("cls");
    cout << "================ UPLOAD / UPDATE ASSIGNMENT ================" << endl;
    string assignmentID, title, description, dueDate;
    cout << "Enter Assignment ID: ";
    cin.ignore();
    getline(cin, assignmentID);
    cout << "Enter Title: ";
    getline(cin, title);
    cout << "Enter Description: ";
    getline(cin, description);
    cout << "Enter Due Date (YYYY-MM-DD): ";
    getline(cin, dueDate);
    ofstream fout("Assignments.txt", ios::app);
    fout <<endl<<assignmentID << endl;
    fout << title << endl;
    fout << description << endl;
    fout << dueDate << endl;
    fout << teacherID;
    fout.close();
    cout << "\nAssignment Uploaded Successfully!" << endl;
    cout << "============================================================" << endl;
    cout << "Press any key to go back...";
    getch();
    directdashclassi();
}
void viewAssignmentsTeacher(string teacherID) 
{
    system("cls");
    cout << "================ VIEW ASSIGNMENTS ================" << endl;
    ifstream fin("Assignments.txt");
    ifstream fin2("Assignments.txt");
    string assignmentID, title, description, dueDate, tID;
    bool found = false;
    int count=0;
    string line;
    while(getline(fin2,line))
        count++;
    int count2=0;
    while (true)
    {
        getline(fin, assignmentID);
        getline(fin, title);
        getline(fin, description);
        getline(fin, dueDate);
        getline(fin, tID);
        if (tID == teacherID) 
        {
            found = true;
            cout << "Assignment ID : " << assignmentID << endl;
            cout << "Title         : " << title << endl;
            cout << "Description   : " << description << endl;
            cout << "Due Date      : " << dueDate << endl;
            cout << "-----------------------------------------------" << endl;
        }
        count2++;
        if (count2==count)
        {
            break;
        }
    }
    fin.close();
    if (!found) 
    {
        cout << "No assignments found for your ID." << endl;
    }
    cout << "=================================================" << endl;
    cout << "Press any key to go back...";
    getch();
    directdashclassi();
}
void viewAssignmentsStudent() 
{
    system("cls");
    cout << "================ VIEW ASSIGNMENTS (Student) ================" << endl;
    ifstream fin("Assignments.txt");
    string assignmentID, title, description, dueDate, tID;
    bool found = false;
    while (getline(fin, assignmentID)) 
    {
        getline(fin, title);
        getline(fin, description);
        getline(fin, dueDate);
        getline(fin, tID);
        found = true;
        cout << "Assignment ID : " << assignmentID << endl;
        cout << "Title         : " << title << endl;
        cout << "Description   : " << description << endl;
        cout << "Due Date      : " << dueDate << endl;
        cout << "Assigned By   : " << tID << endl;
        cout << "-----------------------------------------------" << endl;
    }
    fin.close();
    if (!found) 
    {
        cout << "No assignments uploaded yet." << endl;
    }
    cout << "=================================================" << endl;
    cout << "Press any key to go back...";
    getch();
    directdashclassi();
}
void viewAssignmentsAdmin() 
{
    ifstream fin("Assignments.txt");
    if (!fin) 
    {
        cout << "No assignments found!" << endl;
        cout << "Press any key to go back..." << endl;
        getch();
        directdashclassi();
    }
    string teacherID, assignmentTitle, assignmentDesc,assigndate,assignid;
    int count = 0;
    cout << "================== ALL ASSIGNMENTS ==================" << endl;
    while (getline(fin, assignid)) 
    {
        getline(fin, assignmentTitle);
        getline(fin, assignmentDesc);
        getline(fin, assigndate);
        getline(fin, teacherID);
        cout << "Assignment ID          : " << assignid<< endl;
        cout << "Title                  : " << assignmentTitle << endl;
        cout << "Description            : " << assignmentDesc << endl;
        cout << "Uploaded by Teacher ID : " << teacherID << endl;
        cout << "-----------------------------------------------" << endl;
        count++;
    }
    if (count == 0)
    {
        cout << "No assignments uploaded yet." << endl;
    }
    fin.close();
    cout << "=================================================" << endl;
    cout << "Press any key to go back..." << endl;
    getch();
    directdashclassi();
}
void viewAttendanceAll() 
{
    system("cls");
    ifstream fin("Attendance.txt");
    if (!fin.is_open()) 
    {
        cout << "Unable to open attendance file!" << endl;
        cout << "Press any key to go back..." << endl;
        getch();
        directdashclassi();
    }
    string searchDate;
    cout << "Enter date (DD/MM/YYYY): ";
    cin >> searchDate;
    string studentID, name, date, status;
    bool found = false;
    cout << "****************************************************************" << endl;
    cout << "                    ATTENDANCE RECORDS" << endl;
    cout << "----------------------------------------------------------------" << endl;
    cout << left << setw(17) << "Stu ID" << setw(27) << "STU NAME"<< setw(15) << "STATUS" << endl;
    cout << "----------------------------------------------------------------" << endl;
    while (fin) 
    {
        getline(fin, studentID);
        getline(fin, name);
        getline(fin, date);
        getline(fin, status);
        if (date == searchDate) 
        {
            found = true;
            cout <<left<<setw(17)<<studentID<<setw(27)<<name<<setw(15)<<status << endl;
        }
    }
    if (!found) 
    {
        cout << "No attendance record found!" << endl;
    }
    cout << "****************************************************************" << endl;
    cout << "Press any key to go back..." << endl;
    getch();
    directdashclassi();
}
void viewAttendanceStudent(string studentID) 
{
    system("cls");
    ifstream fin("Attendance.txt");
    if (!fin.is_open()) 
    {
        cout << "Unable to open attendance file!" << endl;
        cout << "Press any key to go back..." << endl;
        getch();
        directdashclassi();
    }
    float totalday=0, pday=0;
    string id, name, date, status;
    bool found = false;
    cout << "*****************************" << endl;
    cout << "   YOUR ATTENDANCE RECORDS" << endl;
    cout << "-----------------------------" << endl;
    cout << left << setw(16) << "   DATE" << setw(10) << "STATUS" << endl;
    cout << "-----------------------------" << endl;
    while (fin) 
    {
        getline(fin, id);
        getline(fin, name);
        getline(fin, date);
        getline(fin, status);
        if (id == studentID) 
        {
            totalday++;
            found = true;
            cout << left << setw(16) << date << setw(10) << status << endl;
            if (status=="Present")
            {
                pday++;
            }
        }
    }
    if (!found) 
    {
        cout << "No attendance records found!" << endl;
    }
    cout << "*****************************" << endl;
    cout << "Press any key to Continue..." << endl;
    getch();
    startchoice:
    int choice;
    system("cls");
    cout<<"           ATTENDANCE MENU"<<endl;
    cout<<" [1] View your Attendance Summary"<<endl;
    cout<<" [2] To go back to Dashboard..." << endl;
    cout<<" [3] Exit "<<endl;
    cout<<"---------------------------------------" << endl;
    cout<<" Enter your choice(1-3) : ";
    cin>>choice;
    float pper;
    pper=pday/totalday;
    if (choice==1)
    {
        system("cls");
        cout << "****************************************************************" << endl;
        cout << "                  YOUR ATTENDANCE SUMMARY" << endl;
        cout << "----------------------------------------------------------------" << endl;
        cout<<" Total Days Present : "<<pday<<endl;
        cout<<" Total Days Absent  : "<<(totalday-pday)<<endl;
        cout<<" Total Days         : "<<totalday<<endl;
        cout<<" Present Percentage : "<<setprecision(4)<<pper*100.0<<endl;
        cout << "----------------------------------------------------------------" << endl;
        cout << "Press any to Back to Dashboard..." << endl;
        getch();
        directdashclassi();
    }
    else if (choice==2)
    {
        directdashclassi();
    }
    else if (choice==3)
    {
        exits();
    }
    else
    {
        cout<<"Invalid Entry... Press any key to Continue"<<endl;
        getch();
        goto startchoice;
    }
}
void uploadattendancecombineTeacher(string teacherID)
{
    system("cls");
    ofstream foua("Attendance.txt", ios::app);
    if (!foua.is_open()) 
    {
        cout << "Unable to open attendance file!" << endl;
        cout << "Press any key to go back..." << endl;
        getch();
        directdashclassi();
    }
    string date;
    cout << "Enter Date (DD/MM/YYYY): ";
    cin >> date;
    system("cls");
    Profile us;
    ifstream fout("User_info.txt");
    bool found=false;
    int count=0;
    while (fout) 
    {
        getline(fout, us.name);
        getline(fout, us.userID);
        getline(fout, us.password);
        getline(fout, us.role);
        getline(fout, us.email);
        getline(fout, us.phone);
        getline(fout, us.city);
        if (us.role=="Student")
        {
            count++;
        }
    }
    fout.close();
    cout << "****************************************************************" << endl;
    cout << "                      ATTENDANCE RECORD"<<endl;
    cout << "----------------------------------------------------------------" << endl;
    if (count==0)
    {
        cout<<"No Student Record Found"<<endl;
        cout << "Press any key to go back..." << endl;
        getch();
        directdashclassi();
    }
    else
    {
        int count2=0;
        string status,status2;
        ifstream fout("User_info.txt");
        cout << left << setw(10) << "Stu ID" << setw(20) << "STU NAME" << setw(12) << "DATE" <<setw(10) << "STATUS [P/A]"<< endl;
        cout << "----------------------------------------------------------------" << endl;
        while (fout) 
        {
            getline(fout, us.name);
            getline(fout, us.userID);
            getline(fout, us.password);
            getline(fout, us.role);
            getline(fout, us.email);
            getline(fout, us.phone);
            getline(fout, us.city);
            if (us.role=="Student")
            {
                found=true;
                count2++;
                startattendance:
                cout << left << setw(10) << us.userID<< setw(20) << us.name << setw(12) << date<< setw(10);
                cin>>status;
                if (status == "P") 
                status2 = "Present";
                else if (status == "A") 
                status2 = "Absent";
                else 
                {
                    cout << "Invalid input! Pls Rewrite." << endl;
                    goto startattendance;
                }
                    foua <<endl<< us.userID << endl;
                    foua << us.name << endl;
                    foua << date << endl;
                    foua << status2;
                if(count2==count)
                {
                    cout << "****************************************************************" << endl;
                    cout << "\nAttendance uploaded successfully!" << endl;
                    cout << "Press any key to go back..." << endl;
                    getch();
                    directdashclassi();
                }
            }
        }
    }
} 
void sendAnnouncement(string senderRole, string senderID) 
{
    system("cls");
    ofstream fout("Announcements.txt", ios::app);
    if (!fout.is_open()) 
    {
        cout << "Unable to open Announcements file!" << endl;
        cout << "Press any key to go back..." << endl;
        getch();
        directdashclassi();
    }
    string message, date;
    cout << "Enter Date (DD/MM/YYYY): ";
    cin.ignore();
    getline(cin, date);
    cout << "Enter Announcement Message: ";
    getline(cin, message);
    fout <<endl <<senderRole << endl;
    fout << senderID << endl;
    fout << date << endl;
    fout << message;
    fout.close();
    cout << "\nAnnouncement sent successfully!" << endl;
    cout << "Press any key to go back..." << endl;
    getch();
    directdashclassi();
}
void viewAnnouncements() 
{
    system("cls");
    ifstream fin("Announcements.txt");
    if (!fin.is_open()) 
    {
        cout << "No announcements found!" << endl;
        cout << "Press any key to go back..." << endl;
        getch();
        directdashclassi();
    }
    string senderRole, senderID, date, message;
    cout << "================== ANNOUNCEMENTS ==================" << endl;
    while (getline(fin, senderRole)) 
    {
        getline(fin, senderID);
        getline(fin, date);
        getline(fin, message);
        cout << "From       : " << senderRole << " (" << senderID << ")" << endl;
        cout << "Date       : " << date << endl;
        cout << "Message    : " << message << endl;
        cout << "--------------------------------------------------" << endl;
    }
    fin.close();
    cout << "Press any key to go back..." << endl;
    getch();
    directdashclassi();
}
void uploadMarksheet() 
{
    system("cls");
    Marks s;
    cout << "Enter Student User ID : ";
    cin >> s.rollNo;
    cout<<endl;
    Profile us;
    ifstream fout("User_info.txt");
    bool found=false;
    string exam;
    int choco=0;
    while (fout) 
    {
        getline(fout, us.name);
        getline(fout, us.userID);
        getline(fout, us.password);
        getline(fout, us.role);
        getline(fout, us.email);
        getline(fout, us.phone);
        getline(fout, us.city);
        if (us.userID==s.rollNo)
        {
            startexam:
            ofstream fout2("Marksheet_info.txt",ios::app);
            cout<<"Enter which Exam Marks Do you want to upload (Term-1 / Half Yearly / Term-2 / Yearly) :";
            cin>>exam;
            if (exam=="Term-1")
            {
                ifstream fin("Marksheet_info.txt");
                string line,line1,line2;
                while (fin)
                {
                    getline(fin, line);
                    if (line==us.userID)
                    {
                       getline(fin,line1);
                       getline(fin,line2);
                       if (line2==exam)
                       {
                            choco=1;
                            cout<<"Entry Already Found."<<endl;
                            cout<<"Press any Key to Continue....";
                            getch();
                            directdashclassi();
                       }
                    }
                }
                if (choco==0)
                {
                    system("cls");
                    found=true;
                    cout<<" ------------------- STUDENT DETAILS ----------------"<<endl;
                    cout<<"Student ID    : "<<us.userID<<endl;
                    cout<<"Student Name  : "<<us.name<<endl;
                    cout<<"----------------- STUDENT MARKSHEET ------------------"<<endl;
                    cout << left << setw(43) << "Subject"<< setw(12) << "Term-1"<< '\n';
                    cout<<" -----------------------------------------------------"<<endl;
                    cout<< left << setw(43) <<"Physics";
                    cin>>s.physicst1;
                    cout<< endl<<left << setw(43) <<"Chemistry";
                    cin>>s.chemistryt1;
                    cout<< endl<< left << setw(43) <<"Maths";
                    cin>>s.mathst1;
                    cout<< endl<< left << setw(43) <<"English";
                    cin>>s.englisht1;
                    cout<< endl<< left << setw(43) <<"Hindi";
                    cin>>s.hindit1;
                    cout<< endl<< left << setw(43) <<"CS";
                    cin>>s.cst1;
                    fout2<<endl<<us.userID;
                    fout2<<endl<<us.name;
                    fout2<<endl<<exam;
                    fout2<<endl<<s.physicst1;
                    fout2<<endl<<s.chemistryt1;
                    fout2<<endl<<s.mathst1;
                    fout2<<endl<<s.englisht1;
                    fout2<<endl<<s.hindit1;
                    fout2<<endl<<s.cst1;
                    cout << "\n Marksheet uploaded successfully!\n";
                    fout2.close();
                }
            }
            else if (exam=="Half Yearly")
            {
                ifstream fin("Marksheet_info.txt");
                string line,line1,line2;
                while (fin)
                {
                    getline(fin, line);
                    if (line==us.userID)
                    {
                       getline(fin,line1);
                       getline(fin,line2);
                       if (line2==exam)
                       {
                            choco=1;
                            cout<<"Entry Already Found."<<endl;
                            cout<<"Press any Key to Continue....";
                            getch();
                            directdashclassi();
                       }
                    }
                }
                if(choco==0)
                {
                    system("cls");
                    found=true;
                    cout<<" ------------------- STUDENT DETAILS ----------------"<<endl;
                    cout<<"Student ID    : "<<us.userID;
                    cout<<"Student Name  : "<<us.name;
                    cout<<"----------------- STUDENT MARKSHEET ------------------"<<endl;
                    cout << left << setw(43) << "Subject"<< setw(12) << "Half Yearly"<< '\n';
                    cout<<" -----------------------------------------------------"<<endl;
                    cout<< left << setw(43) <<"Physics";
                    cin>>s.physicshy;
                    cout<< endl<<left << setw(43) <<"Chemistry";
                    cin>>s.chemistryhy;
                    cout<< endl<< left << setw(43) <<"Maths";
                    cin>>s.mathst1;
                    cout<< endl<< left << setw(43) <<"English";
                    cin>>s.englishhy;
                    cout<< endl<< left << setw(43) <<"Hindi";
                    cin>>s.hindihy;
                    cout<< endl<< left << setw(43) <<"CS";
                    cin>>s.cshy;
                    fout2<<endl<<us.userID;
                    fout2<<endl<<us.name;
                    fout2<<endl<<exam;
                    fout2<<endl<<s.physicshy;
                    fout2<<endl<<s.chemistryhy;
                    fout2<<endl<<s.mathshy;
                    fout2<<endl<<s.englishhy;
                    fout2<<endl<<s.hindihy;
                    fout2<<endl<<s.cshy;
                    cout << "\n Marksheet uploaded successfully!\n";
                    fout2.close();
                }
            }
            else if (exam=="Term-2")
            {
                ifstream fin("Marksheet_info.txt");
                string line,line1,line2;
                while (fin)
                {
                    getline(fin, line);
                    if (line==us.userID)
                    {
                       getline(fin,line1);
                       getline(fin,line2);
                       if (line2==exam)
                       {
                            choco=1;
                            cout<<"Entry Already Found."<<endl;
                            cout<<"Press any Key to Continue....";
                            getch();
                            directdashclassi();
                       }
                    }
                }
                if (choco=0)
                {
                    system("cls");
                    found=true;
                    cout<<" ------------------- STUDENT DETAILS ----------------"<<endl;
                    cout<<"Student ID    : "<<us.userID;
                    cout<<"Student Name  : "<<us.name;
                    cout<<"----------------- STUDENT MARKSHEET ------------------"<<endl;
                    cout << left << setw(43) << "Subject"<< setw(12) << "Term-2"<< '\n';
                    cout<<" -----------------------------------------------------"<<endl;
                    cout<< left << setw(43) <<"Physics";
                    cin>>s.physicst2;
                    cout<< endl<<left << setw(43) <<"Chemistry";
                    cin>>s.chemistryt2;
                    cout<< endl<< left << setw(43) <<"Maths";
                    cin>>s.mathst2;
                    cout<< endl<< left << setw(43) <<"English";
                    cin>>s.englisht2;
                    cout<< endl<< left << setw(43) <<"Hindi";
                    cin>>s.hindit2;
                    cout<< endl<< left << setw(43) <<"CS";
                    cin>>s.cst2;
                    fout2<<endl<<us.userID;
                    fout2<<endl<<us.name;
                    fout2<<endl<<exam;
                    fout2<<endl<<s.physicst2;
                    fout2<<endl<<s.chemistryt2;
                    fout2<<endl<<s.mathst2;
                    fout2<<endl<<s.englisht2;
                    fout2<<endl<<s.hindit2;
                    fout2<<endl<<s.cst2;
                    cout << "\n Marksheet uploaded successfully!\n";
                    fout2.close();
                }
            }
            else if (exam=="Yearly")
            {
                ifstream fin("Marksheet_info.txt");
                string line,line1,line2;
                while (fin)
                {
                    getline(fin, line);
                    if (line==us.userID)
                    {
                       getline(fin,line1);
                       getline(fin,line2);
                       if (line2==exam)
                       {
                            choco=1;
                            cout<<"Entry Already Found."<<endl;
                            cout<<"Press any Key to Continue....";
                            getch();
                            directdashclassi();
                       }
                    }
                }
                if (choco==0)
                {
                    system("cls");
                    found=true;
                    cout<<" ------------------- STUDENT DETAILS ----------------"<<endl;
                    cout<<"Student ID    : "<<us.userID;
                    cout<<"Student Name  : "<<us.name;
                    cout<<"----------------- STUDENT MARKSHEET ------------------"<<endl;
                    cout << left << setw(43) << "Subject"<< setw(12) << "Yearly"<< '\n';
                    cout<<" -----------------------------------------------------"<<endl;
                    cout<< left << setw(43) <<"Physics";
                    cin>>s.physicsf;
                    cout<< endl<<left << setw(43) <<"Chemistry";
                    cin>>s.chemistryf;
                    cout<< endl<< left << setw(43) <<"Maths";
                    cin>>s.mathsf;
                    cout<< endl<< left << setw(43) <<"English";
                    cin>>s.englishf;
                    cout<< endl<< left << setw(43) <<"Hindi";
                    cin>>s.hindif;
                    cout<< endl<< left << setw(43) <<"CS";
                    cin>>s.csf;
                    fout2<<endl<<us.userID;
                    fout2<<endl<<us.name;
                    fout2<<endl<<exam;
                    fout2<<endl<<s.physicsf;
                    fout2<<endl<<s.chemistryf;
                    fout2<<endl<<s.mathsf;
                    fout2<<endl<<s.englishf;
                    fout2<<endl<<s.hindif;
                    fout2<<endl<<s.csf;
                    cout << "\n Marksheet uploaded successfully!\n";
                    fout2.close();
                }
            }
            else
            {
                cout<<"Invalid Exam Name"<<endl;
                cout<<"Press any Key to Retry..."<<endl;
                getch();
                goto startexam;
            }
        }
    }
    if (!found)
    {
        cout<<"\n No Student Record Found"<<endl;
        cout << "-------------------------------------------\n";
    }
    fout.close();
    cout<<"Press any Key to Get Back to your Dashboard..."<<endl;
    getch();
    directdashclassi();
}
void viewingmarksheetStu(string userid) 
{
    system("cls");
    Marks s;
    Profile us;
    ifstream finuser("User_info.txt");
    ifstream fin("Marksheet_info.txt");

    bool found = false;
    string line;
    while (getline(finuser, us.name)) 
    {
        getline(finuser, us.userID);
        getline(finuser, us.password);
        getline(finuser, us.role);
        getline(finuser, us.email);
        getline(finuser, us.phone);
        getline(finuser, us.city);

        if (us.userID == userid) 
        {
            while (getline(fin, line)) 
            {
                if (line == userid) 
                {
                    found = true;
                    getline(fin, s.name);
                    getline(fin, s.exam);
                    if (s.exam == "Term-1") 
                    {
                        getline(fin, s.sphysicst1);  s.physicst1 = stoi(s.sphysicst1);
                        getline(fin, s.schemistryt1); s.chemistryt1 = stoi(s.schemistryt1);
                        getline(fin, s.smathst1);     s.mathst1 = stoi(s.smathst1);
                        getline(fin, s.senglisht1);   s.englisht1 = stoi(s.senglisht1);
                        getline(fin, s.shindit1);     s.hindit1 = stoi(s.shindit1);
                        getline(fin, s.scst1);        s.cst1 = stoi(s.scst1);
                    }
                    else if (s.exam == "Half Yearly") 
                    {
                        getline(fin, s.sphysicshy);  s.physicshy = stoi(s.sphysicshy);
                        getline(fin, s.schemistryhy); s.chemistryhy = stoi(s.schemistryhy);
                        getline(fin, s.smathshy);     s.mathshy = stoi(s.smathshy);
                        getline(fin, s.senglishhy);   s.englishhy = stoi(s.senglishhy);
                        getline(fin, s.shindihy);     s.hindihy = stoi(s.shindihy);
                        getline(fin, s.scshy);        s.cshy = stoi(s.scshy);
                    }
                    else if (s.exam == "Term-2") 
                    {
                        getline(fin, s.sphysicst2);  s.physicst2 = stoi(s.sphysicst2);
                        getline(fin, s.schemistryt2); s.chemistryt2 = stoi(s.schemistryt2);
                        getline(fin, s.smathst2);     s.mathst2 = stoi(s.smathst2);
                        getline(fin, s.senglisht2);   s.englisht2 = stoi(s.senglisht2);
                        getline(fin, s.shindit2);     s.hindit2 = stoi(s.shindit2);
                        getline(fin, s.scst2);        s.cst2 = stoi(s.scst2);
                    }
                    else if (s.exam == "Finals") 
                    {
                        getline(fin, s.sphysicsf);   s.physicsf = stoi(s.sphysicsf);
                        getline(fin, s.schemistryf); s.chemistryf = stoi(s.schemistryf);
                        getline(fin, s.smathsf);     s.mathsf = stoi(s.smathsf);
                        getline(fin, s.senglishf);   s.englishf = stoi(s.senglishf);
                        getline(fin, s.shindif);     s.hindif = stoi(s.shindif);
                        getline(fin, s.scsf);        s.csf = stoi(s.scsf);
                    }
                }
            }
            int totalt1 = s.chemistryt1+s.physicst1+s.englisht1+s.mathst1+s.hindit1+s.cst1;
            int totalhy = s.chemistryhy+s.physicshy+s.englishhy+s.mathshy+s.hindihy+s.cshy;
            int totalt2 = s.chemistryt2+s.physicst2+s.englisht2+s.mathst2+s.hindit2+s.cst2;
            int totalf  = s.chemistryf+s.physicsf+s.englishf+s.mathsf+s.hindif+s.csf;
            float percentt1 = totalt1/6.0f;
            float percenthy = totalhy/6.0f;
            float percentt2 = totalt2/6.0f;
            float percentf  = totalf/6.0f;
            cout<<"*****************************************************"<<endl;
            cout<<"                 REPORT CARD "<<endl;
            cout<<"*****************************************************"<<endl;
            cout<<" ID   : "<<userid<<endl;
            cout<<" Name : "<<s.name<<endl;
            cout<<"----------------------------------------------------"<<endl;
            cout << left << setw(15) << "Subject"<< setw(10) << "Term-1"<< setw(15) <<"Half_Yearly"<< setw(10)<<"Term-2"<< setw(7)<<"Finals"<<endl;
            cout<<"---------------------------------------------------------"<<endl;
            cout << left << setw(15) << "Physics"<< setw(10) <<s.sphysicst1<< setw(15) <<s.sphysicshy<< setw(10)<<s.sphysicst2<< setw(7)<<s.sphysicsf<<endl;
            cout << left << setw(15) << "Chemistry"<< setw(10) <<s.schemistryt1<< setw(15) <<s.schemistryhy<< setw(10)<<s.schemistryt2<< setw(7)<<s.schemistryf<<endl;
            cout << left << setw(15) << "Maths"<< setw(10) <<s.smathst1<< setw(15) <<s.smathshy<< setw(10)<<s.smathst2<< setw(7)<<s.smathsf<<endl;
            cout << left << setw(15) << "English"<< setw(10) <<s.senglisht1<< setw(15) <<s.senglishhy<< setw(10)<<s.senglisht2<< setw(7)<<s.senglishf<<endl;
            cout << left << setw(15) << "Hindi"<< setw(10) <<s.shindit1<< setw(15) <<s.shindihy<< setw(10)<<s.shindit2<< setw(7)<<s.shindif<<endl;
            cout << left << setw(15) << "CS"<< setw(10) <<s.scst1<< setw(15) <<s.scshy<< setw(10)<<s.scst2<< setw(7)<<s.scsf<<endl;
            cout<<endl<<"---------------------------------------------------------"<<endl;
            cout << left << setw(15) << "TOTAL"<< setw(10) <<totalt1<< setw(15) <<totalhy<< setw(10)<<totalt2<< setw(7)<<totalf<<endl;
            cout << left << setw(15) << "PERCENT"<< setw(10) <<percentt1<< setw(15) <<percenthy<< setw(10)<<percentt2<< setw(7)<<percentf<<endl;
            cout << left << setw(15) << "GRADE"<< setw(10) <<getGrade(percentt1)<< setw(15) <<getGrade(percenthy)<< setw(10)<<getGrade(percentt2)<< setw(7)<<getGrade(percentf)<<endl;
            cout<<"*********************************************************"<<endl;
            cout<<"Press any button to Continue........."<<endl;
            getch();
            directdashclassi();
        }
    }
    finuser.close();
    fin.close();
    if (!found) 
    {
        cout<<"No Entry Found.."<<endl;
        cout<<"Press any button to Continue"<<endl;
        getch();
        directdashclassi();
    }
}
void viewingmarksheetAuth() 
{
    system("cls");
    Marks s;
    Profile us;
    ifstream finuser("User_info.txt");
    ifstream fin("Marksheet_info.txt");
    bool found = false;
    string line;
    string RollNo;
    cout<<"Enter Student Id : ";
    cin>>RollNo;
    while (finuser) 
    {
        getline(finuser, us.name);
        getline(finuser, us.userID);
        getline(finuser, us.password);
        getline(finuser, us.role);
        getline(finuser, us.email);
        getline(finuser, us.phone);
        getline(finuser, us.city);
        if (us.userID == RollNo) 
        {
            while (fin) 
            {
                getline(fin, line);
                if (line == RollNo) 
                {
                    found = true;
                    getline(fin, s.name);
                    getline(fin, s.exam);
                    if (s.exam == "Term-1") 
                    {
                        getline(fin, s.sphysicst1);  s.physicst1 = stoi(s.sphysicst1);
                        getline(fin, s.schemistryt1); s.chemistryt1 = stoi(s.schemistryt1);
                        getline(fin, s.smathst1);     s.mathst1 = stoi(s.smathst1);
                        getline(fin, s.senglisht1);   s.englisht1 = stoi(s.senglisht1);
                        getline(fin, s.shindit1);     s.hindit1 = stoi(s.shindit1);
                        getline(fin, s.scst1);        s.cst1 = stoi(s.scst1);
                    }
                    else if (s.exam == "Half Yearly") 
                    {
                        getline(fin, s.sphysicshy);  s.physicshy = stoi(s.sphysicshy);
                        getline(fin, s.schemistryhy); s.chemistryhy = stoi(s.schemistryhy);
                        getline(fin, s.smathshy);     s.mathshy = stoi(s.smathshy);
                        getline(fin, s.senglishhy);   s.englishhy = stoi(s.senglishhy);
                        getline(fin, s.shindihy);     s.hindihy = stoi(s.shindihy);
                        getline(fin, s.scshy);        s.cshy = stoi(s.scshy);
                    }
                    else if (s.exam == "Term-2") 
                    {
                        getline(fin, s.sphysicst2);  s.physicst2 = stoi(s.sphysicst2);
                        getline(fin, s.schemistryt2); s.chemistryt2 = stoi(s.schemistryt2);
                        getline(fin, s.smathst2);     s.mathst2 = stoi(s.smathst2);
                        getline(fin, s.senglisht2);   s.englisht2 = stoi(s.senglisht2);
                        getline(fin, s.shindit2);     s.hindit2 = stoi(s.shindit2);
                        getline(fin, s.scst2);        s.cst2 = stoi(s.scst2);
                    }
                    else if (s.exam == "Finals") 
                    {
                        getline(fin, s.sphysicsf);   s.physicsf = stoi(s.sphysicsf);
                        getline(fin, s.schemistryf); s.chemistryf = stoi(s.schemistryf);
                        getline(fin, s.smathsf);     s.mathsf = stoi(s.smathsf);
                        getline(fin, s.senglishf);   s.englishf = stoi(s.senglishf);
                        getline(fin, s.shindif);     s.hindif = stoi(s.shindif);
                        getline(fin, s.scsf);        s.csf = stoi(s.scsf);
                    }
                }
            }
            int totalt1 = s.chemistryt1+s.physicst1+s.englisht1+s.mathst1+s.hindit1+s.cst1;
            int totalhy = s.chemistryhy+s.physicshy+s.englishhy+s.mathshy+s.hindihy+s.cshy;
            int totalt2 = s.chemistryt2+s.physicst2+s.englisht2+s.mathst2+s.hindit2+s.cst2;
            int totalf  = s.chemistryf+s.physicsf+s.englishf+s.mathsf+s.hindif+s.csf;
            float percentt1 = totalt1/6.0f;
            float percenthy = totalhy/6.0f;
            float percentt2 = totalt2/6.0f;
            float percentf  = totalf/6.0f;
            cout<<"*****************************************************"<<endl;
            cout<<"                 REPORT CARD "<<endl;
            cout<<"*****************************************************"<<endl;
            cout<<" ID   : "<<RollNo<<endl;
            cout<<" Name : "<<s.name<<endl;
            cout<<"----------------------------------------------------"<<endl;
            cout << left << setw(15) << "Subject"<< setw(10) << "Term-1"<< setw(15) <<"Half_Yearly"<< setw(10)<<"Term-2"<< setw(7)<<"Finals"<<endl;
            cout<<"---------------------------------------------------------"<<endl;
            cout << left << setw(15) << "Physics"<< setw(10) <<s.sphysicst1<< setw(15) <<s.sphysicshy<< setw(10)<<s.sphysicst2<< setw(7)<<s.sphysicsf<<endl;
            cout << left << setw(15) << "Chemistry"<< setw(10) <<s.schemistryt1<< setw(15) <<s.schemistryhy<< setw(10)<<s.schemistryt2<< setw(7)<<s.schemistryf<<endl;
            cout << left << setw(15) << "Maths"<< setw(10) <<s.smathst1<< setw(15) <<s.smathshy<< setw(10)<<s.smathst2<< setw(7)<<s.smathsf<<endl;
            cout << left << setw(15) << "English"<< setw(10) <<s.senglisht1<< setw(15) <<s.senglishhy<< setw(10)<<s.senglisht2<< setw(7)<<s.senglishf<<endl;
            cout << left << setw(15) << "Hindi"<< setw(10) <<s.shindit1<< setw(15) <<s.shindihy<< setw(10)<<s.shindit2<< setw(7)<<s.shindif<<endl;
            cout << left << setw(15) << "CS"<< setw(10) <<s.scst1<< setw(15) <<s.scshy<< setw(10)<<s.scst2<< setw(7)<<s.scsf<<endl;
            cout<<endl<<"---------------------------------------------------------"<<endl;
            cout << left << setw(15) << "TOTAL"<< setw(10) <<totalt1<< setw(15) <<totalhy<< setw(10)<<totalt2<< setw(7)<<totalf<<endl;
            cout << left << setw(15) << "PERCENT"<< setw(10)<<setprecision(4) <<percentt1<< setw(15) <<setprecision(4)<<percenthy<< setw(10)<<setprecision(4)<<percentt2<< setw(7)<<setprecision(4)<<percentf<<endl;
            cout << left << setw(15) << "GRADE"<< setw(10) <<getGrade(percentt1)<< setw(15) <<getGrade(percenthy)<< setw(10)<<getGrade(percentt2)<< setw(7)<<getGrade(percentf)<<endl;
            cout<<"*********************************************************"<<endl;
            cout<<"Press any button to Continue........."<<endl;
            getch();
            directdashclassi();
        }
    }
    finuser.close();
    fin.close();
    if (!found) 
    {
        cout<<"No Entry Found.."<<endl;
        cout<<"Press any button to Continue"<<endl;
        getch();
        directdashclassi();
    }
}
/***********************************************************************************************************************************************************************************************/
void dashstu(string name1,string role1,string userid1,string passw1)
{
    int choice2;
    system("cls");
    cout<<"================== STUDENT DASHBOARD =================="<<endl<<endl;
    cout << "Welcome, " << name1 << endl << endl;
    cout << "[1] View your Profile" << endl;
    cout << "[2] View your Assignments" << endl;
    cout << "[3] View your Attendance Record" << endl;
    cout << "[4] View your Marks" << endl;
    cout << "[5] View Announcements" << endl;
    cout << "[6] Logout" << endl;
    cout << "[7] Exit" << endl << endl;
    cout<<"========================================================"<<endl;
    cout << "Please select an option (1-7)-: ";
    cin >> choice2;
    if (choice2==1)
    {
        profv(name1,role1,userid1,passw1);
    }
    else if (choice2==2)
    {
        viewAssignmentsStudent();
    }
    else if (choice2==3)
    {
        viewAttendanceStudent(userid1);
    }
    else if (choice2==4)
    {
        viewingmarksheetStu(userid1);
    }
    else if (choice2==5)
    {
        viewAnnouncements();
    }
    else if (choice2==6)
    {
        signout();
    }
    else if (choice2==7)
    {
        exits();
    }
    else
    {
        cout << "Invalid choice! Please try again." << endl;
        cout << "Press any key to go cak to Register Menu..." << endl;
        getch();
        dashstu(name1,role1,userid1,passw1);
    }
}
void dashteach(string name1,string role1,string userid1,string passw1)
{
    int choice2;
    system("cls");
    cout<<"================== TEACHER DASHBOARD =================="<<endl<<endl;
    cout<<"Welcome, Mr. "<<name1<<endl<<endl;
    cout<<"[1] View your Profile"<<endl;
    cout<<"[2] View your Students"<<endl;
    cout<<"[3] View Assignments"<<endl;
    cout<<"[4] Upload / Update Assignments"<<endl;
    cout<<"[5] View Attendance Records"<<endl;
    cout<<"[6] Upload Attendance Records"<<endl;
    cout<<"[7] View Announcements"<<endl;
    cout<<"[8] Send Announcements"<<endl;
    cout<<"[9] View Student Marks"<<endl;
    cout<<"[10] Upload Student Marks"<<endl;
    cout<<"[11] Logout"<<endl;
    cout<<"[12] Exit"<<endl<<endl;
    cout<<"========================================================"<<endl;
    cout << "Please select an option (1-12)-: ";
    cin >> choice2;
    if (choice2==1)
    {
        profv(name1,role1,userid1,passw1);
    }
    else if (choice2==2)
    {
        displayStu();
    }
    else if (choice2==3)
    {
        viewAssignmentsTeacher(userid1);
    }
    else if (choice2==4)
    {
        uploadOrUpdateAssignment(userid1);
    }
    else if (choice2==5)
    {
        viewAttendanceAll();
    }
    else if (choice2==6)
    {
        uploadattendancecombineTeacher(userid1);
    }
    else if (choice2==7)
    {
        viewAnnouncements();
    }
    else if (choice2==8)
    {
        sendAnnouncement(role1,userid1);
    }
    else if (choice2==9)
    {
        viewingmarksheetAuth();
    }
    else if (choice2==10)
    {
        uploadMarksheet();
    }
    else if (choice2==11)
    {
        signout();
    }
    else if (choice2==12)
    {
        exits();
    }
    else
    {
        cout << "Invalid choice! Please try again." << endl;
        cout << "Press any key to go cak to Register Menu..." << endl;
        getch();
        dashteach(name1,role1,userid1,passw1);
    }
}
void dashadmin(string name1,string role1,string userid1,string passw1)
{
    int choice2;
    system("cls");
    cout << "=================== ADMIN DASHBOARD ===================" << endl << endl;
    cout << "Welcome, Mr. " << name1 << endl << endl;
    cout << "[1] Register a New User" << endl;
    cout << "[2] View Your Profile" << endl;
    cout << "[3] Modify Anyone's Profile" << endl;
    cout << "[4] View All Teacher Data" << endl;
    cout << "[5] View All Student Data" << endl;
    cout << "[6] View Assignments" << endl;
    cout << "[7] View Attendance Records" << endl;
    cout << "[8] View Announcements" << endl;
    cout << "[9] Send Announcements" << endl;
    cout << "[10] View Student Marks" << endl;
    cout << "[11] Logout" << endl;
    cout << "[12] Exit" << endl << endl;
    cout << "========================================================" << endl;
    cout << "Please select an option (1-12)-: ";
    cin >> choice2;
    if (choice2==1)
    {
        cout<<"Press any to continue....";
        registerUser();
    }
    else if (choice2==2)
    {
        profv(name1,role1,userid1,passw1);
    }
    else if (choice2==3)
    {
        profe(name1,role1,userid1,passw1);
    }
    else if (choice2==4)
    {
        displayTeach();
    }
    else if (choice2==5)
    {
        displayStu();
    }
    else if (choice2==6)
    {
        viewAssignmentsAdmin();
    }
    else if (choice2==7)
    {
        viewAttendanceAll();
    }
    else if (choice2==8)
    {
        viewAnnouncements();
    }
    else if (choice2==9)
    {
        sendAnnouncement(role1,userid1);
    }
    else if (choice2==10)
    {
        viewingmarksheetAuth();
    }
    else if (choice2==11)
    {
        signout();
    }
    else if (choice2==12)
    {
        exits();
    }
    else
    {
        cout << "Invalid choice! Please try again." << endl;
        cout << "Press any key to get back to Dashboard..." << endl;
        getch();
        dashadmin(name1,role1,userid1,passw1);
    }
}
void directdashclassi()
{
    ifstream fp("Login_info.txt");
    ifstream fp2("User_info.txt");
    User us;
    Users as;
    int lenspace=0,lenline1,poi=0;
    string asn, asr,line1,asn1,asr1;
    getline(fp,us.username);
    line1=us.username;
    lenline1=line1.length();
    getline(fp,us.password);
    for (int i = 0; i < lenline1; i++)
    {
        if (line1[i]==' ')
        {
            lenspace=i;
        }
    }
    asn=line1.substr(0,lenspace);
    asr=line1.substr(lenspace+1,lenline1-1);
    string line,naam,user,paaswood,rolam,gmail,phonam,sharam;
    while (true)
    {
        getline(fp2, naam);
        getline(fp2, user);
        getline(fp2, paaswood);
        getline(fp2, rolam);
        getline(fp2, gmail);
        getline(fp2, phonam);
        getline(fp2, sharam);
        if (user== asn &&  paaswood== asr) 
        {
            asn1= naam;
            asr1= rolam;
            fp.close();
            fp2.close();
            break;
        }
    }
    string role=asr1;
    string name=asn1;
    if (role=="Admin")
    {
        dashadmin(name,role,asn,asr);
    }
    if (role=="Teacher")
    {
        dashteach(name,role,asn,asr);
    }
    if (role=="Student")
    {
        dashstu(name,role,asn,asr);
    }  
}
void dashclassi(string name, string role,string userid,string passw)
{
    if (role=="Admin")
    {
        dashadmin(name,role,userid,passw);
    }
    if (role=="Teacher")
    {
        dashteach(name,role,userid,passw);
    }
    if (role=="Student")
    {
        dashstu(name,role,userid,passw);
    }  
}
void dashboardtrans()
{
    ifstream fp("Login_info.txt");
    ifstream fp2("User_info.txt");
    User us;
    Users as;
    int lenspace=0,lenline1,poi=0;
    string asn, asr,line1,asn1,asr1;
    getline(fp,us.username);
    line1=us.username;
    lenline1=line1.length();
    getline(fp,us.password);
    for (int i = 0; i < lenline1; i++)
    {
        if (line1[i]==' ')
        {
            lenspace=i;
        }
    }
    asn=line1.substr(0,lenspace);
    asr=line1.substr(lenspace+1,lenline1-1);
    string line,naam,user,paaswood,rolam,gmail,phonam,sharam;
    while (true)
    {
        getline(fp2, naam);
        getline(fp2, user);
        getline(fp2, paaswood);
        getline(fp2, rolam);
        getline(fp2, gmail);
        getline(fp2, phonam);
        getline(fp2, sharam);
        if (user == asn && paaswood == asr) 
        {
            asn1= naam;
            asr1= rolam;
            fp.close();
            fp2.close();
            break;
        }
    }
    system("cls");    
    cout<<"======================================================"<<endl;
    cout<<"      WELCOME TO SCHOOL MANAGEMENT SYSTEM"<< endl;
    cout<<"======================================================"<<endl<<endl;
    cout<<"   Welcome Back, "<<asn1<<endl<<endl;
    cout<<"   Redirecting you to your dashboard..."<<endl;
    cout<<"   -----------------------------------"<<endl<<endl;
    cout<<"   [Loading "<<asr1<<" Dashboard...Press any key to Continue..]"<<endl<<endl;
    getch();
    dashclassi(asn1,asr1,asn,asr);
}
/***********************************************************************************************************************************************************************************************/
void displayUsers()
{
    Users us;
    ifstream fin("User_info.txt");
    cout << "\n================ STORED USERS ================\n";
    string line,naam,user,paaswood,rolam,gmail,phonam,sharam;
    while (true)
    {
        getline(fin, naam);
        getline(fin, user);
        getline(fin, paaswood);
        getline(fin, rolam);
        getline(fin, gmail);
        getline(fin, phonam);
        getline(fin, sharam);
        cout << "Name: " << naam<< endl;
        cout << "UserID: " << user << endl;
        cout << "Password: " << paaswood << endl;
        cout << "Role: " << rolam << endl;
        cout << "-------------------------------------------\n";
    }
    fin.close();
}
void displayTeach()
{
    int count=0;
    Profile us;
    ifstream fout("User_info.txt");
    system("cls");
    cout << "=================================== TEACHER RECORDS =============================================\n";
    cout << "-------------------------------------------------------------------------------------------------\n";
    cout << left << setw(20) << "Name"<< setw(10) << "UserID"<< setw(15) <<"Password"
    <<setw(30)<<"Email"<< setw(14)<<"Phone"<< setw(14)<<"City"<<endl;
    while (fout) 
    {
        getline(fout, us.name);
        getline(fout, us.userID);
        getline(fout, us.password);
        getline(fout, us.role);
        getline(fout, us.email);
        getline(fout, us.phone);
        getline(fout, us.city);
        if (us.role=="Teacher")
        {
            count++;
            cout << left << setw(20) <<us.name<< setw(10) <<us.userID<< setw(15) <<us.password
            <<setw(30)<<us.email<< setw(14)<<us.phone<< setw(14)<<us.city<<endl;
        }
    }
    if (count==0)
    {
        cout << "-------------------------------------------------------------------------------------------------\n";
        cout<<"\n No Teacher Record Found"<<endl;
    }
    fout.close();
    cout << "-------------------------------------------------------------------------------------------------\n";
    cout<<"Press any Key to Get Back to your Dashboard..."<<endl;
    getch();
    directdashclassi();
}
void displayStu()
{
    int count=0;
    Profile us;
    ifstream fout("User_info.txt");
    system("cls");
    cout << "=================================== STUDENT RECORDS =============================================\n";
    cout << "-------------------------------------------------------------------------------------------------\n";
    cout << left << setw(20) << "Name"<< setw(10) << "UserID"<< setw(15) <<"Password"
    <<setw(30)<<"Email"<< setw(14)<<"Phone"<< setw(14)<<"City"<<endl;
    while (fout) 
    {
        getline(fout, us.name);
        getline(fout, us.userID);
        getline(fout, us.password);
        getline(fout, us.role);
        getline(fout, us.email);
        getline(fout, us.phone);
        getline(fout, us.city);
        if (us.role=="Student")
        {
            count++;
            cout << left << setw(20) <<us.name<< setw(10) <<us.userID<< setw(15) <<us.password
            <<setw(30)<<us.email<< setw(14)<<us.phone<< setw(14)<<us.city<<endl;
        }
    }
    if (count==0)
    {
        cout << "-------------------------------------------------------------------------------------------------\n";
        cout<<"\n No Student Record Found"<<endl;
    }
    fout.close();
    cout << "-------------------------------------------------------------------------------------------------\n";
    cout<<"Press any Key to Get Back to your Dashboard..."<<endl;
    getch();
    directdashclassi();
}
/***********************************************************************************************************************************************************************************************/
void exits()
{
    system("cls");
    cout<<"========================================================"<<endl;
    cout<<"   Thank you for using the School Management System"<< endl;
    cout<<"========================================================"<<endl;
    cout << "Press any key to exit..." << endl;
    getch();
    exit(0);
}
void signout()
{
    ofstream ofs("Login_info.txt", ios::trunc);
    ofs.close();
    system("cls");
    cout << "==============================" << endl;
    cout << "   Logged out successfully!" << endl;
    cout << "==============================" << endl;
    system("cls");
    cout << "==============================" << endl;
    cout << "   Already logged out!" << endl;
    cout << "==============================" << endl;
    cout << "Press any key to Continue..." << endl;
    getch();
startsign:
    system("cls");
    cout<<"======================= LOGOUT MENU ======================="<<endl<<endl;
    cout << " [1] Login" << endl;
    cout << " [2] Exit" << endl<<endl;
    int choice1;
    cout << "Please select an option (1-2)-: ";
    cin >> choice1;
    if (choice1==1)
    {
        loginUser();
    }
    else if (choice1==2)
    {
        system("cls");
        cout<<"========================================================"<<endl;
        cout<<"   Thank you for using the School Management System"<< endl;
        cout<<"========================================================"<<endl;
        cout << "Press any key to Continue..." << endl;
        getch();
        exits();
    }
    else
    {
        cout << "Invalid choice! Please try again." << endl;
        cout << "Press any key to reselect Option..." << endl;
        getch();
        goto startsign;
    }
}
/***********************************************************************************************************************************************************************************************/
int main()
{
    system("cls");
    ifstream fp("Login_info.txt");
    if (!fp)
    {
        cout << "   No PREVIOUS LOGIN FOUND. PLS LOGIN FIRST" << endl;
        cout << "   Press any key to continue..." << endl;
        getch();
        intro();
    }
    else
    {
        fp.seekg(0,ios::end);
        if (fp.tellg()==0)
        {
           cout << "   No PREVIOUS LOGIN FOUND. PLS LOGIN FIRST" << endl;
            cout << "   Press any key to continue..." << endl;
            getch();
            intro(); 
        }
        else
        {
            dashboardtrans();
        }
    }
}
/***********************************************************************************************************************************************************************************************/