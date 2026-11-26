#include<iostream>
#include<string>
#include<fstream>  
using namespace std;
struct User
{
    string name;
    int id;
    string skill_offered;
    string skill_required;
    string availability;
};
void displayUsers(User u[], int n)
{
    cout<<"Displaying all registered users:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"User "<<i+1<<":"<<endl;
        cout<<"Name: "<<u[i].name<<endl;
        cout<<"ID: "<<u[i].id<<endl;
        cout<<"Skill Offered: "<<u[i].skill_offered<<endl;
        cout<<"Skill Required: "<<u[i].skill_required<<endl;
        cout<<"Availability: "<<u[i].availability<<endl;
    }
}
int main()
{
    cout<<"WELCOME TO PEER-TO-PEER NETWORKING"<<endl;
    cout<<"Displaying the Dashboard"<<endl;
    cout<<"1. Register as a new user"<<endl;
    cout<<"2. view all registered users"<<endl;
    cout<<"3. Search for a user"<<endl;
    cout<<"4. Match Details"<<endl;
    cout<<"5. Payment Details"<<endl;
    cout<<"6. Schedule learning sessions"<<endl;
    cout<<"7. Record Attendance"<<endl;
    cout<<"8 Reports"<<endl;
    cout<<"9. Exit"<<endl;
    cout<<"Enter your Dashboard options"<<endl;
    int option;
    cin>>option;
    switch(option)
    {
        case 1:
        ofstream fout("peertopeer.txt",ios::app);
            if(!fout)
            {
                cerr<<"Could not open peertopeer.txt\n";
                return 1;
            }
            int n;
            cout<<"Enter the number of users to register: ";
            getline(cin,n);
            User u[100];
            for(int i=0;i<n;i++)
            {
                cout<<"Enter details for user "<<i+1<<endl;
                cout<<"Name: ";
                getline(cin,u[i].name);
                cout<<"ID: ";
                getline(cin,u[i].id);
                cout<<"Skill Offered: ";
                getline(cin,u[i].skill_offered);
                cout<<"Skill Required: ";
                getline(cin,u[i].skill_required);
                cout<<"Availability: ";
                getline(cin,u[i].availability);
                if(u[i].name.empty() || u[i].skill_offered.empty() || u[i].skill_required.empty() || u[i].availability.empty())
                {
                    cout<<"Error: All fields are required. Please enter the details again."<<endl;
                    i--; 
                    continue;
                }
                int d=0;
                for(int j=0;j<i;j++)
                {
                    if(u[i].id==u[j].id)
                    {
                        cout<<"Error: Duplicate ID found. Please enter a unique ID."<<endl;
                        d=1;
                        i--; 
                        break;
                    }
                }
                fout<<u[i].name<<endl;
                fout<<u[i].id<<endl;
                fout<<u[i].skill_offered<<endl;
                fout<<u[i].skill_required<<endl;
                fout<<u[i].availability<<endl;
            }
            cout<<"User registration completed successfully with unique Identifiers!"<<endl;
            break;
           // case 2:
           // cout<<"Displaying User Details"<<endl;
            //displayUsers(u, n);
            //break;
            //case 3:
            //cout<<"Search for a user"<<endl;


    }
}