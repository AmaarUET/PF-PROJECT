#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
    int currentcount = 5;
    int index = 0;
    string namearr[10] = {"Amaar", "Ahaid", "Ahmad", "Hamza", "Arman","Emaan","Qasim","Abrar","Aryan"};
    string rollnoarr[10] = {"2026s-cs-1", "2026s-cs-2", "2026s-cs-3", "2026s-cs-4", "2026s-cs-5","2026s-cs-6","2026s-cs-7","2026s-cs-8","2026s-cs-9"};
    int totalfeearr[10] = {50000, 60000, 60000, 50000, 40000,20000,35000,65000,30000};
    int paidarr[10] = {0, 0, 0, 0, 0,0,0,0,0};
    int pendingarr[10] = {50000, 60000, 60000, 50000, 40000 ,20000 ,35000 ,65000 ,30000};
    int size = sizeof(rollnoarr) / sizeof(rollnoarr[0]);
    int siz = sizeof(namearr) / sizeof(namearr[0]);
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
        cout << "Enter your choice:";
        cin >> choice;
        if (choice == 1)
        {
            // write here the admin code
            for (int i = 0; i < 3; i++)
            {
                cout << "Admin manu:Login attempt" << i + 1 << endl;
                cout << "Enter username:";
                string username;
                cin >> username;
                cout << "Enter password:";
                string password;
                cin >> password;
                if (username == "amaar" && password == "1082")
                {
                    cout << "Login successfully" << endl;
                    cout << "press any key to continue";
                    getch();
                    while (true)
                    {
                        // write the finance manager manu

                        system("cls");
                        cout << "1.SHOW ALL STUDENT FEE DETAIL" << endl;
                        cout << "2.SEARCH STUDENT FEE DETAIL BY ROLL NUMBER" << endl;
                        cout << "3.SEARCH STUDENT FEE DETAIL BY NAME" << endl;
                        cout << "4.ADD NEW STUDENT FEE" << endl;
                        cout << "5.LOGOUT" << endl;
                        
                        int adminoption;
                        cout << "Enter the option:";
                        cin >> adminoption;
                        if (adminoption == 1)
                        {
                            // write all student detail
                            cout<<"--------ALL STUDENT FEE DETAIL--------"<<endl;

                            cout << "NAME\tROLLNO\t   TOTALFEE\tPAID\tPENDING" << endl;
                            for (int i = 0; i < size; i++)
                            {
                                if (namearr[i] != "0")
                                {
                                    cout << namearr[i] << "  " << rollnoarr[i] << "  " << totalfeearr[i] << "\t" << paidarr[i] << "\t" << pendingarr[i] << endl;
                                }
                            }
                            cout << "PRESS ANY KEY TO CONTINUE...";
                            getch();
                        }
                        else if (adminoption == 2)
                        {
                            //search student by roll number
                            cout<<"----CHECK STUDENT FEE DETAIL BY ROLL NUMBER-------"<<endl;

                            cout << "Enter roll number whose fee detail you  want to search:";
                            string rollno;
                            cin >> rollno;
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
                        else if (adminoption == 3)
                        {
                            // search student by their name
                            cout<<"------CHECK STUDENT FEE DETAIL BY NAME-------"<<endl;

                            cout << "Enter name of studennt whose fee detail you  want to search:";
                            string name;
                            cin >> name;
                            bool found = false;
                            for (int i = 0; i < size; i++)
                            {
                                if (name == namearr[i])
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
                                cout << "Record not found against name" << endl;
                                cout << "press any key to continue";
                                getch();
                            }
                        }
                        else if (adminoption == 5)
                        {
                            // logout from admin manu
                            cout<<"-------LOGOUT-------"<<endl;

                            cout << "Are you sure you want to logout(yes/no):";
                            string logout;
                            cin >> logout;
                            if (logout == "yes")
                            {
                                cout << "program end" << endl;
                                cin.ignore();
                                system("pause");
                                break;
                            }
                            else if (logout == "no")
                            {
                                cout << "returning  to manu" << endl;
                            }
                        }
                        else if (adminoption == 4)
                        {
                            // add new student fee detail
                            cout<<"--------ADD NEW STUDENT FEE---------"<<endl;

                            system("cls");
                            cout << "Enter name:";
                            cin >> namearr[i + 9];
                            cout << "Enter roll no:";
                            cin >> rollnoarr[i + 9];
                            cout << "Enter total fee:";
                            cin >> totalfeearr[i + 9];
                            cout << "Enter paid fee:";
                            cin >> paidarr[i + 9];
                            cout << "Enter pending fee:";
                            cin >> pendingarr[i + 9];
                            cout << "student add successfully!" << endl;
                            break;
                        }
                        
                    }
                }
            }
        }

        if (choice == 2)
        {
            //student manu
            cout<<"---------STUDENT MANU----------"<<endl;

            cout << "1.SUBMIT FEE" << endl;
            cout << "2.VIEW FEE RECORD" << endl;
            cout<<"3.Exit"<<endl;
            cout << "select the option:";
            int option;
            cin >> option;
            bool found = false;
            if (option == 1)

            {
                // submited fee

                system("cls");
                cout << "--------WELCOME TO FEE SUBMIT SYSTEM------" << endl;
                cout << "enter name:";
                string name;
                cin >> name;
                cout << "Enter roll no:";
                string roll;
                cin >> roll;
                cout << "Enter the fee submit:";
                int fee;
                cin >> fee;

                for (int i = 0; i < size; i++)
                {

                    if ((roll == rollnoarr[i]) && (name == namearr[i]) && (fee == pendingarr[i]))
                    {
                        paidarr[i] = paidarr[i] + fee;
                        pendingarr[i] = pendingarr[i] - fee;
                        found = true;
                        cout << "your fee submitted successfully" << endl;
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

                bool found = false;
            }
            if (option == 2)
            {
                //view fee detail

                system("cls");
                cout << "----------STUDENT RECORD---------" << endl;
                cout << "Enter name:";
                string name;
                cin >> name;
                cout << "Enter roll number:";
                string rol;
                cin >> rol;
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
            if(option==3){
                cout<<"press any key to continue"<<endl;
                getch();
                break;
            }
        }
        else if (choice == 3)
        {
            //exit program
            
            cout << "program end.Good bye." << endl;
            system("pause");
            break;
        }
        else
        {
            cout << "Invalid choice" << endl;
        }
    }
}
