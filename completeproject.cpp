
#include <iostream>
#include <conio.h>
#include <fstream>
using namespace std;
//function for filehandling out
void savestudentdata(int size, string namearr[], string rollnoarr[], int totalfeearr[], int paidarr[], int pendingarr[])
{
    fstream file;
   file.open("student.txt", ios::out);
    for (int i = 0; i < size; i++)
    {
        if (namearr[i] != "")
        {
            
            file << namearr[i] << " " << rollnoarr[i] << " " << totalfeearr[i] << " " << paidarr[i] << " " << pendingarr[i] << endl;
        }
    }
    file.close();
}
//function for filehandling in
void loadstudentdata(int size, string namearr[], string rollnoarr[], int totalfeearr[], int paidarr[], int pendingarr[])
{
    fstream file;
    file.open("student.txt", ios::in);
    if (!file)
    {
        return;
    }
    int count = 0;
    while (file >> namearr[count] >> rollnoarr[count] >> totalfeearr[count] >> paidarr[count] >> pendingarr[count])
    {
        count++;
    }
    file.close();
}
//student
// function of submit fee

void submitfee(string namearr[], int paidarr[], int pendingarr[], int totalfeearr[],int size, string rollnoarr[], string roll, string name, int fee)
{

    bool found = false;

    for (int i = 0; i < size; i++)
    {

        if ((roll == rollnoarr[i]) && (name == namearr[i]) && (fee == pendingarr[i]))
        {
            paidarr[i] = paidarr[i] + fee;
            pendingarr[i] = pendingarr[i] - fee;
            found = true;
            cout << "your fee submitted successfully" << endl;
            savestudentdata(size, namearr, rollnoarr, totalfeearr, paidarr, pendingarr);
            cout << "press any key to continue...";
            getch();
            break;
        }
    }
    if (!found)
    {
        cout << "invalid roll number,name or fee is insufficient" << endl;
        cout << "see fee detail from student record" << endl;
        cout << "press any key to continue...";
        getch();
    }
}
// function of fee record for students

void feedetail(string rollnoarr[], string namearr[], int totalfeearr[], int paidarr[], int pendingarr[], int size, string name, string rol)
{

    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if ((rol == rollnoarr[i]) && (name == namearr[i]))
        {

            found = true;
            cout << "Total fee:" << totalfeearr[i] << endl;
            cout << "paid fee:" << paidarr[i] << endl;
            cout << "pending fee:" << pendingarr[i] << endl;

            cout << "press any key to continue...";
            getch();
            break;
        }
    }
    if (!found)
    {
        cout << "Invalid Roll no or name" << endl;
        cout << "press any key to continue...";
        getch();
    }
}
//admin
// function for all student fee detail
void allstudent(string namearr[], string rollnoarr[], int totalfeearr[], int paidarr[], int pendingarr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (namearr[i] != "")
        {
            cout << namearr[i] << "  " << rollnoarr[i] << "  " << totalfeearr[i] << "\t" << paidarr[i] << "\t" << pendingarr[i] << endl;
            savestudentdata(size, namearr, rollnoarr, totalfeearr, paidarr, pendingarr);
        }
    }
}
// function for search student by rollno.

void searchstudentbyrollno(string namearr[], string rollnoarr[], int totalfeearr[], int paidarr[], int pendingarr[], int size, string rollno)
{
    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (rollno == rollnoarr[i])
        {
            cout << "name\trollno\t   totalfee\tpaid\tpending" << endl;
            cout << namearr[i] << "  " << rollnoarr[i] << "  " << totalfeearr[i] << "\t" << paidarr[i] << "\t" << pendingarr[i] << endl;
            cout << "press any key to continue";
            getch();
            found = true;
            break;
        }
    }
    if (found == false)
    {
        cout << "Record not found against roll number" << endl;
        cout << "press any key to continue";
        getch();
    }
}
// function for search fee detail by name

void searchstudentbyname(string namearr[], string rollnoarr[], int totalfeearr[], int paidarr[], int pendingarr[], int size, string name)
{
    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (name== namearr[i])
        {
            cout << "name\trollno\t   totalfee\tpaid\tpending" << endl;
            cout << namearr[i] << "  " << rollnoarr[i] << "  " << totalfeearr[i] << "\t" << paidarr[i] << "\t" << pendingarr[i] << endl;
            cout << "press any key to continue";
            getch();
            found=true;
            break;
        }
    }
    if (found == false)
    {
        cout << "Record not found against roll number" << endl;
        cout<<"press any key to continue";
        getch();
    }
}
void addstudent(int currentcount, int paidarr[], string namearr[], string rollnoarr[], int totalfeearr[], int pendingarr[],int size)
{
    system("cls");
    cout << "--------ADD NEW STUDENT FEE---------" << endl;

    cout << "Enter name:";
    cin >> namearr[currentcount];
    cout << "Enter roll no:";
    cin >> rollnoarr[currentcount];
    cout << "Enter total fee:";
    cin >> totalfeearr[currentcount];
    cout << "Enter paid fee:";
    cin >> paidarr[currentcount];
    cout << "Enter pending fee:";
    cin >> pendingarr[currentcount];
    cout << "student add successfully!" << endl;
    currentcount++;
     savestudentdata(size, namearr, rollnoarr, totalfeearr, paidarr, pendingarr);
    cout << "PRESS ANY KEY TO CONTINUE" << endl;
    getch();
}
// function for see paid fee

void paidfee(int size, int paidarr[], string namearr[], string rollnoarr[], int totalfeearr[], int pendingarr[])
{
    bool found = false;
    cout << "name\trollno\t   totalfee\tpaid\tpending" << endl;
    for (int i = 0; i <size; i++)
    {
        if (paidarr[i] != 0)
        {

            cout << namearr[i] << "  " << rollnoarr[i] << "  " << totalfeearr[i] << "\t" << paidarr[i] << "\t" << pendingarr[i] << endl;

            found = true;
        }
    }
    if (found == false)
    {
        cout << "NO STUDENT PAY FEE YET" << endl;
        cout << "PRESS ANY KEY TO CONTINUE" << endl;
        getch();
    }
    getch();
}
// function for view pending fee
void pendingfee(int size, int paidarr[], string namearr[], string rollnoarr[], int totalfeearr[], int pendingarr[])
{
    bool found = false;
    cout << "name\trollno\t   totalfee\tpaid\tpending" << endl;
    for (int i = 0; i <size; i++)
    {
        if (pendingarr[i] != 0)
        {

            cout << namearr[i] << "  " << rollnoarr[i] << "  " << totalfeearr[i] << "\t" << paidarr[i] << "\t" << pendingarr[i] << endl;

            found = true;
        }
    }
    if (found == false)
    {
        cout << "NO FEE IS PENDING" << endl;
        cout << "PRESS ANY KEY TO CONTINUE" << endl;
        getch();
    }
    getch();
}
// function to delete student fee detail

void deletefeedetail(int size, string rollnoarr[], string namearr[], int totalfeearr[], int paidarr[], int pendingarr[])
{
    cout << "Enter the student roll no you want to delete:";
    string roll;
    cin >> roll;
    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (rollnoarr[i] == roll)
        {
            found = true;
            for (int j = i; j < size - 1; j++)
            {

                rollnoarr[j] = rollnoarr[j + 1];
                namearr[j] = namearr[j + 1];
                totalfeearr[j] = totalfeearr[j + 1];
                paidarr[j] = paidarr[j + 1];
                pendingarr[j] = pendingarr[j + 1];
            }
            size--;
             savestudentdata(size, namearr, rollnoarr, totalfeearr, paidarr, pendingarr);
            cout << "STUDENT DELETED SUCCESSFULLY" << endl;
            break;
        }
    }
    if (found == false)
    {
        cout << "Record not found" << endl;
    }
}
int main()
{
    int currentcount = 9;
    string namearr[100] = {"Amaar", "Ahaid", "Ahmad", "Hamza", "Arman", "Emaan", "Qasim", "Abrar", "Aryan"};
    string rollnoarr[100] = {"2026s-cs-1", "2026s-cs-2", "2026s-cs-3", "2026s-cs-4", "2026s-cs-5", "2026s-cs-6", "2026s-cs-7", "2026s-cs-8", "2026s-cs-9"};
    int totalfeearr[100] = {50000, 60000, 60000, 50000, 40000, 20000, 35000, 65000, 30000};
    int paidarr[100] = {0, 0, 0, 0, 0, 0, 0, 0, 0};
    int pendingarr[100] = {50000, 60000, 60000, 50000, 40000, 20000, 35000, 65000, 30000};
    int size = 100;
    loadstudentdata(size,namearr,rollnoarr,totalfeearr,paidarr,pendingarr);
    while (true)
    {
        // main manu of fms
        system("cls");
        cout << "------------- UNIVERSITY FEE MANAGEMENT SYSTEM ---------------" << endl;
        cout << "--------------------------------------------------------------" << endl;
        cout << "1.FINANCE MANAGER LOGIN" << endl;
        cout << "2.STUDENT" << endl;
        cout << "3.EXIT" << endl;
        int choice;
        cout << "Enter your choice(1-3):";
        cin >> choice;
        if (choice == 1)
        {
            bool loggin=false;
            // write here the admin code

            for (int i = 0; i < 3; i++)
            {
                system("cls");
                cout << "Admin manu:Login attempt" << i + 1 << endl;
                cout << "Enter username:";
                string username;
                cin >> username;
                cout << "Enter password:";
                string password;
                cin >> password;
                if (username == "amaar" && password == "1082")
                { loggin=true;
                    cout << "Login successfully" << endl;
                    cout << "PRESS ANY KETY TO CONTINUE" << endl;
                    getch();
                    if(!loggin){
                        cout<<"loggin fail";
                        cout<<"press any key to continue";
                        getch;
                    }
                    while (true)
                    {
                        // write the finance manager manu

                        system("cls");
                        cout << "----------FANINACE MANU------------" << endl;
                        cout << "1.SHOW ALL STUDENT FEE DETAIL" << endl;
                        cout << "2.SEARCH STUDENT FEE DETAIL BY ROLL NUMBER" << endl;
                        cout << "3.SEARCH STUDENT FEE DETAIL BY NAME" << endl;
                        cout << "4.ADD NEW STUDENT FEE" << endl;
                        cout << "5.SHOW STUDENT WITH PAID FEE" << endl;
                        cout << "6.SHOW STUDENT WITH PENDING FEE" << endl;
                        cout << "7.DELETE STUDENT FROM FMS" << endl;
                        cout << "8.LOGOUT" << endl;

                        int adminoption;
                        cout << "Enter the option(1-8):";
                        cin >> adminoption;
                        if (adminoption == 1)
                        {
                            // write all student detail
                            system("cls");
                            cout << "--------ALL STUDENT FEE DETAIL--------" << endl;

                            cout << "NAME\tROLLNO\t   TOTALFEE\tPAID\tPENDING" << endl;
                            allstudent(namearr, rollnoarr, totalfeearr, paidarr, pendingarr, size);
                            cout << "PRESS ANY KEY TO CONTINUE...";
                            getch();
                        }
                        else if (adminoption == 2)
                        {
                            // search student by roll number
                            system("cls");
                            cout << "----CHECK STUDENT FEE DETAIL BY ROLL NUMBER-------" << endl;

                            cout << "Enter roll number whose fee detail you  want to search:";
                            string rollno;
                            cin >> rollno;
                            // call function for search student by roll no.

                            searchstudentbyrollno(namearr, rollnoarr, totalfeearr, paidarr, pendingarr, size, rollno);
                        }
                        else if (adminoption == 3)
                        {
                            // search student by their name
                            system("cls");
                            cout << "------CHECK STUDENT FEE DETAIL BY NAME-------" << endl;

                            cout << "Enter name of studennt whose fee detail you  want to search:";
                            string name;
                            cin >> name;
                            // call function to search student by name.

                            searchstudentbyname(namearr, rollnoarr, totalfeearr, paidarr, pendingarr, size, name);
                        }
                        else if (adminoption == 4)
                        {
                            // add new student fee detail
                            system("cls");
                           addstudent(currentcount,paidarr,namearr,rollnoarr,totalfeearr,pendingarr,size);
                            
                        }
                        else if (adminoption == 5)
                        {
                            // view paid fee
                            system("cls");
                            cout << "---------PAID FEE------------" << endl;
                            // function call for paidfee
                            paidfee(currentcount, paidarr, namearr, rollnoarr, totalfeearr, pendingarr);
                            cout << "PRESS ANY KEY TO CONTINUE" << endl;
                            getch;
                        }
                        else if (adminoption == 6)
                        {
                            // view pending fee
                            system("cls");
                            cout << "------------PENDING FEE-------------" << endl;
                            // function call for pending fee
                            pendingfee(currentcount, paidarr, namearr, rollnoarr, totalfeearr, pendingarr);
                            cout << "PRESS ANY KEY TO CONTINUE" << endl;
                            getch;
                        }
                        else if (adminoption == 7)
                        {
                            system("cls");
                            cout << "--------DELETE STUDENT FROM LMS----------" << endl;
                            // call function to delete student fom fms

                            deletefeedetail(size, rollnoarr, namearr, totalfeearr, paidarr, pendingarr);
                            cout << "press any key to continue" << endl;
                            getch();
                        }
                        else if (adminoption == 8)
                        {
                            // logout from admin manu
                            system("cls");
                            cout << "-------LOGOUT-------" << endl;

                            cout << "Are you sure you want to logout(yes/no):";
                            string logout;
                            cin >> logout;
                            if (logout == "yes")
                            {
                                break;
                                break;
                            }
                            if (logout == "no")
                            {
                                cout << "returning  to manu" << endl;
                            }
                            getch();
                        }
                    }
                }
            }
        }

        if (choice == 2)
        {
            system("cls");
            // student manu
            cout << "---------STUDENT MANU----------" << endl;

            cout << "1.SUBMIT FEE" << endl;
            cout << "2.VIEW FEE RECORD" << endl;
            cout << "3.Exit" << endl;
            cout << "select the option(1-3):";
            int option;
            cin >> option;
            if (option == 1)

            {
                // submited fee
                system("cls");
                cout << "--------WELCOME TO FEE SUBMIT SYSTEM------" << endl;
                cout << "Enter name:";
                string name;
                cin >> name;
                cout << "Enter roll no:";
                string roll;
                cin >> roll;
                cout << "Enter the fee submit:";
                int fee;
                cin >> fee;

                // function call for submitfee

                submitfee(namearr, paidarr, pendingarr, totalfeearr, size, rollnoarr, roll, name, fee);
            }

            if (option == 2)
            {
                // view fee detail
                system("cls");
                cout << "----------STUDENT RECORD---------" << endl;
                cout << "Enter name:";
                string name;
                cin >> name;
                cout << "Enter roll number:";
                string rol;
                cin >> rol;
                // functin call foe fee record
                feedetail(rollnoarr, namearr, totalfeearr, paidarr, pendingarr, size, name, rol);
            }
            if (option == 3)
            {
                cout << "press any key to continue" << endl;
                getch();
                break;
            }
        }
        else if (choice == 3)
        {
            // exit program

            cout << "program end.Good bye." << endl;
            system("pause");
            savestudentdata(size, namearr, rollnoarr, totalfeearr, paidarr, pendingarr);
            break;
        }
        else
        {
            cout << "Invalid choice" << endl;
        }
    }
}
