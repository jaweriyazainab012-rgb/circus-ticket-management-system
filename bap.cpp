#include<iostream>
#include<conio.h>
using namespace std;
void printheader();
void printSignup();
void printSignin();
void printadmin();
void printstaff();
void printcustomer();
int menu();
void clearscreen();
string checklogin(string name,string password);
const int size=100;
string nameArr[size]={"Jaweria","Hasan","Ali","Rehan","Subhan","Rida","Aman","Khalid"};
string bookedshowArr[size]={"Nill","Nill ","Nill","Nill","Magical Animal Show","Funny Clowns Carnival","The Flying Acrobats","Magical Animal Show"};
string typeArr[size]={"female","male","male","male","male","female","child","male"};
int serial[size]={1,101,102,103,1001,1002,1003,1004 };
string passArr[size]={"jk98","09oi","890d","jc23","b56x","pr10","7p31","w0s7"};
string roleArr[size]={"admin","staff","staff","staff","customer","customer","customer","customer"};
string showArr[size]={"Magical Animal Show","The Flying Acrobats","Funny Clowns Carnival"};
int priceArr[size]={1200,1600,1000};
int timeArr[size]={8,9,10};
string dayArr[size]={"Friday","Monday","Sunday" };
int count2=2; // count variable for show index
int count1=7;   //count variable for names index
int dchild=20,dfemale=10,dmale=5; //variables for discount percentages
void details(int sr);
int adminmenu();
int staffmenu();
int customermenu();
main()
{
     
     while(true)
     {
        printheader();
       int option=menu();
       clearscreen();

       if(option==1)
       {
           string name;
           string password;
           printheader();
           printSignin();
           cout<<"Enter username: ";
           cin>>name;
           cout<<"Enter your password: ";
           cin>>password;
           string result=checklogin(name,password);
           clearscreen();
           if(result=="admin")
           {
              while(true)
{
                  printheader();
                  printadmin();
                  int option=adminmenu();
                  clearscreen();
                  printheader();
                  printadmin();
                  if(option==1)
                  {
                     cout<<endl;
                     cout<<"\""<<" STAFF CREDENTIALS "<<"\""<<endl<<endl;
                     for(int i=0; i<=count1; i++)
                     {
                        if(roleArr[i]=="staff")
                        {
                             details(serial[i]);
                     }
                  }
           }
             if(option==2)
             {
                cout<<endl;
                cout<<"\""<<" CUSTOMER CREDENTIALS(In ascending order of serial no)"<<"\""<<endl;
                cout<<endl<<endl;
                int minvalue;
                for(int i=0; i<=count1; i++)
                {
                    if(roleArr[i]=="customer")
                    {
                               minvalue=serial[i];
                          for(int j=i+1; j<=count1; j++)
                        {
                           if(serial[j]<minvalue)
                           {
                                minvalue=serial[j];
                                serial[j]=serial[i];
                                serial[i]=minvalue;
                              }      
                         } 
                                      
                           details(serial[i]);
                        }
                }
             }
             if(option==3)
             {
                cout<<endl;
                cout<<"\""<<" CUSTOMER CREDENTIALS(In descending order of serial no)"<<"\""<<endl;
                cout<<endl<<endl;
                    int maxvalue;
                for(int i=0; i<=count1; i++)
                {
                    if(roleArr[i]=="customer")
                    {
                               maxvalue=serial[i];
                          for(int j=i+1; j<=count1; j++)
                        {
                           if(serial[j]>maxvalue)
                           {
                                maxvalue=serial[j];
                                serial[j]=serial[i];
                                serial[i]=maxvalue;
                              }
                         }        
                           details(serial[i]);
                        }
                }
                 
             }
             if(option==4)
             {
                int sr;
                cout<<endl;
                cout<<"\""<<" UPDATE STAFF CREDENTIALS "<<"\""<<endl;
                cout<<endl<<endl;
                cout<<"Enter serial no of member you want to update: ";
                cin>>sr;
                bool found=false;
                for(int i=0; i<=count1; i++)
                {
                if(sr==serial[i])
                {
                    found=true;
                    string n;  //variable for updated name
                    cout<<"Enter updated username: ";
                    cin>>n;
                    nameArr[i]=n;
                    string p; //variable for updated password
                    cout<<"Enter updated password: ";
                    cin>>p;
                    passArr[i]=p;
                    cout<<"\""<<"UPDATED SUCCESSFULLY!!"<<"\""<<endl<<endl;
                }
                }
                if(found==false)
                {
                     cout<<"Record not found.."<<endl<<endl;
                }
             }
             if(option==5)
             {
                cout<<endl;
                cout<<"\""<<"DELETE A STAFF MEMBER"<<"\""<<endl;
                cout<<endl<<endl;
                int sr;
                cout<<"Enter serial no of staff member you want to delete: "<<endl;
                cin>>sr;
                bool found=false;
                 for(int i=0; i<=count1; i++)
                 {
                    if(serial[i]==sr)
                    {
                        found=true;
                        for(int j=i; j<=count1; j++)
                        {
                            serial[j]=serial[j+1];
                            roleArr[j]=roleArr[j+1];
                            nameArr[j]=nameArr[j+1];
                            passArr[j]=passArr[j+1];
                        }
                        cout<<"\""<<"DELETED SUCCESSFULLY"<<"\""<<endl<<endl;
                    }
                 }
                 if(found==false)
                 {
                     cout<<"\""<<"Record not found.."<<"\""<<endl<<endl;
                 }
             }
             if(option==6)
             {
                string n,p;
                int s;
                cout<<endl;
                cout<<"\""<<"ADD A NEW STAFF MEMBER"<<"\""<<endl;
                cout<<endl<<endl;
                cout<<"Enter username: ";
                cin>>n;
                cout<<"Enter password: ";
                cin>>p;
                cout<<"Enter serial number: ";
                cin>>s;
                bool found=false;
                for(int i=0; i<=count1; i++)
              {   
                 if(serial[i]==s)
               {
                 found=true;
                  cout<<"Can't Add..Serial number already exists"<<endl;
                   }
                
                }
               if(found==false)
            {
                count1 ++;
                nameArr[count1]=n;
                roleArr[count1]="staff";
                serial[count1]=s;
                passArr[count1]=p;
                cout<<"Added successfully!!"<<endl;  
               }
           }
             if(option==7)
             {
                cout<<endl;
                cout<<"\""<<"SHOWS DETAILS"<<"\""<<endl;
                cout<<endl<<endl<<endl;
                cout<<"Show name"<<"\t"<<"\t"<<"\t"<<"Price"<<"\t"<<"Day"<<"\t"<<"Time"<<endl;
                for(int i=0; i<=count2; i++)
                {
                    cout<<showArr[i]<<"\t"<<"\t"<<priceArr[i]<<"\t"<<dayArr[i]<<"\t"<<timeArr[i]<<"PM"<<endl;
                }
             }
             if(option==8)
             {
                cout<<endl;
                cout<<"\""<<"VIEW DISCOUNT DETAILS"<<"\""<<endl;
                cout<<endl;
                cout<<"1-Discount on child ticket is= "<<dchild<<"%"<<endl;
                cout<<"2-Discount on female ticket is= "<<dfemale<<"%"<<endl;
                cout<<"3-Discount on male ticket is= "<<dmale<<"%"<<endl;
                cout<<endl<<endl;
             }
             if(option==9)
             {
                cout<<endl;
                cout<<"\""<<"VIEW SHOWS(In ascending order of prices)"<<"\""<<endl;
                cout<<endl<<endl<<endl;
                cout<<" Show Names"<<"\t"<<"\t"<<"\t"<<"Prices"<<endl;
                int minValue;
                string minshow;
                for(int i=0; i<=count2; i++)
                {
                    minValue=priceArr[i];
                    minshow=showArr[i];
                   for(int j=i+1; j<=count2; j++)
                   {
                       if(priceArr[j]<minValue)
                       {
                        minValue=priceArr[j];
                        priceArr[j]=priceArr[i];
                        priceArr[i]=minValue;
                        minshow=showArr[j];
                        showArr[j]=showArr[i];
                        showArr[i]=minshow;     
                       }
                   }
                   cout<<i+1<<"-"<<showArr[i]<<"\t"<<"\t"<<priceArr[i]<<endl;
                }
             }
             if(option==10)
             {
                cout<<endl;
                cout<<"\""<<" ADD A SHOW "<<"\""<<endl;
                cout<<endl;
                string n; //variable for name of show
                cout<<"Enter show name: "<<endl;
                cin.ignore();
                getline(cin,n);
                int p;  //variable for price of show
                cout<<"Enter show ticket price: "<<endl;
                cin>>p;
                int time;
                cout<<"Enter time of show(PM): "<<endl;
                cin>>time;
                string day;
                cout<<"Enter day of show: "<<endl;
                cin>>day;
                count2++;
                showArr[count2]=n;
                priceArr[count2]=p;
                timeArr[count2]=time;
                dayArr[count2]=day;
                cout<<endl;
                cout<<"Show added successfully!!"<<endl<<endl<<endl;
             }
             if(option==11)
             {
                cout<<endl;
                cout<<"\""<<" DELETE A SHOW "<<"\""<<endl;
                cout<<endl;
                string n;
                cout<<"Enter show name you want to delete: "<<endl;
                cin.ignore();
                getline(cin,n);
                bool found=false;
                for(int i=0; i<=count2; i++)
                {
                    if(showArr[i]==n)
                    {
                        found=true;
                        for(int j=i; j<=count2; j++)
                        {
                            showArr[j]=showArr[j+1];
                            dayArr[j]=dayArr[j+1];
                            priceArr[j]=priceArr[j+1];
                            timeArr[j]=timeArr[j+1];    
                        }
                        cout<<endl;
                        cout<<"Deleted Successfully.."<<endl<<endl<<endl;
                        count2--;
                    }
                }
                 if(found==false)
                 {
                    cout<<"Record not found.."<<endl;
                 }
             }
             if(option==12)
             {
                cout<<endl;
                cout<<"\""<<" CHANGE A SHOW PRICE "<<"\""<<endl;
                cout<<endl;
                string n;
                cout<<"Enter show name you want to change price: "<<endl;
                cin.ignore();
                getline(cin,n);
                bool found=false;
                for(int i=0; i<=count2; i++)
                {
                    if(showArr[i]==n)
                    {
                        found=true;
                        int p;
                        cout<<"Enter new price: ";
                        cin>>p;
                        priceArr[i]=p;
                        cout<<endl<<endl;
                    }
                }
                if(found==true)
               {
                 cout<<"Changed successfully!!"<<endl<<endl;
               }
                if(found==false)
                {
                    cout<<"Record not found.."<<endl<<endl;
                }
             }
             if(option==13)
             {
                cout<<endl;
                cout<<"\""<<" UPDATE DISCOUNTED PRICES "<<"\""<<endl;
                cout<<endl;
                cout<<"Enter updated discount on child ticket(%): "<<endl;
                cin>>dchild;
                cout<<"Enter updated discount on female ticket(%): "<<endl;
                cin>>dfemale;
                cout<<"Enter updated discount on male ticket(%): "<<endl;
                cin>>dmale;
                cout<<endl;
                cout<<"\""<<"UPDATED SUCCESSFULLY.."<<"\""<<endl<<endl;
             }
             if(option==14)
             {
                return 0;
             }
            clearscreen();
       }
}
       else if(result=="staff")
       {
           while(true)
{
                 printheader();
                  printstaff();
                  int option=staffmenu();
                  clearscreen();
                  printheader();
                  printstaff();
                if(option==1)
                {
                    cout<<endl;
                    cout<<"\""<<" SEARCH A CUSTOMER BY NAME  "<<"\""<<endl;
                    cout<<endl;
                    string n; //variable for name of customer
                    cout<<"Enter name of the customer: "<<endl;
                    cin.ignore();
                    getline(cin,n);
                    cout<<endl<<endl;
                    bool found=false;
                    for(int i=0; i<=count1; i++)
                    {
                        if(nameArr[i]==n && roleArr[i]=="customer")
                        {
                            found=true;
                            cout<<"Name: "<<nameArr[i]<<endl;
                            cout<<"Serial no: "<<serial[i]<<endl;
                            cout<<typeArr[i]<<endl;
                            cout<<"Show booked: "<<bookedshowArr[i]<<endl;
                        }
                    }
                    if(found==false)
                    {
                        cout<<"\""<<"Record not found..."<<"\""<<endl<<endl;
                    }
                }
                if(option==2)
                {
                    cout<<endl;
                    cout<<"\""<<" CUSTOMER CREDENTIALS(In ascending order of serial no)"<<"\""<<endl;
                    cout<<endl<<endl;
                    int minvalue;
                for(int i=0; i<=count1; i++)
                {
                    if(roleArr[i]=="customer")
                    {
                               minvalue=serial[i];
                          for(int j=i+1; j<=count1; j++)
                        {
                           if(serial[j]<minvalue)
                           {
                                minvalue=serial[j];
                                serial[j]=serial[i];
                                serial[i]=minvalue;
                              }      
                         } 
                                      
                           details(serial[i]);
                        }
                }
                }
                if(option==3)
                {
                     cout<<endl<<endl<<endl;
                     cout<<"\""<<"SHOWS DETAILS"<<"\""<<endl;
                     cout<<endl<<endl<<endl;
                     cout<<"Show name"<<"\t"<<"\t"<<"\t"<<"Price"<<"\t"<<"Day"<<"\t"<<"Time"<<endl;
                for(int i=0; i<=count2; i++)
                {
                    cout<<showArr[i]<<"\t"<<"\t"<<priceArr[i]<<"\t"<<dayArr[i]<<"\t"<<timeArr[i]<<" PM"<<endl;
                }
                }
                if(option==4)
                {
                     cout<<endl;
                     cout<<"\""<<" VIEW DISCOUNT DETAILS  "<<"\""<<endl;
                     cout<<endl;
                     cout<<"1-Discount on child ticket is= "<<dchild<<"%"<<endl;
                     cout<<"2-Discount on female ticket is= "<<dfemale<<"%"<<endl;
                     cout<<"3-Discount on male ticket is= "<<dmale<<"%"<<endl;
                     cout<<endl<<endl;
                }
                if(option==5)
                {  
                     cout<<endl;
                     cout<<"\""<<"  BOOK A WALK-IN CUSTOMER  "<<"\""<<endl;
                     cout<<endl;
                     string n; //variable for name of customer
                     cout<<"Enter name of the customer: "<<endl;
                     cin.ignore();
                     getline(cin,n);
                     int sr;
                     cout<<"Enter serial no of customer:  ";
                     cin>>sr;
                     string p;
                     cout<<"Enter password of customer:  ";
                     cin>>p;
                     string t;
                     cout<<"Enter type of customer: ";
                     cin>>t;
                     string s;
                     cout<<"Enter show customer wants to book: ";
                     cin.ignore();
                     getline(cin,s);
                     count1++;
                     roleArr[count1]="customer";
                     nameArr[count1]=n;
                     typeArr[count1]=t;
                     serial[count1]=sr;
                     bookedshowArr[count1]=s;
                     passArr[count1]=p;
                     cout<<endl;
                     cout<<"\""<<"Customer booked successfully!!"<<"\""<<endl<<endl;
                }
                if(option==6)
                {
                    
                     cout<<endl;
                     cout<<"\""<<"  CANCEL BOOKING(Of a walk-in customer)  "<<"\""<<endl;
                     cout<<endl;
                     int sr;
                     cout<<"Enter serial number of the customer:  ";
                     cin>>sr;
                     bool found=false;
                     for(int i=0; i<=count1; i++)
                     {
                        if(serial[i]==sr)
                        {
                            found=true;
                            for(int j=i; j<=count1; j++)
                            {
                                nameArr[j]=nameArr[j+1];
                                typeArr[j]=typeArr[j+1];
                                roleArr[j]=roleArr[j+1];
                                passArr[j]=passArr[j+1];
                                serial[j]=serial[j+1];
                                bookedshowArr[j]=serial[j+1];
                            }
                        }
                     }
                      if(found==true)
                     {
                          cout<<endl;
                          cout<<"BOOKING CANCELLED SUCCESSFULLY!!"<<endl<<endl;
                          count1--;
                      }
                       if(found==false)
                       {
                        cout<<endl;
                        cout<<"\""<<"Record not found..."<<"\""<<endl<<endl;
                       }
                }
                if(option==7)
                {
                    cout<<endl;
                    cout<<"\""<<" UPDATE INFORMATION OF A CUSTOMER "<<"\""<<endl;
                    cout<<endl;
                    int sr;
                    cout<<"Enter serial number of the customer: ";
                    cin>>sr;
                    bool found=false;
                    for(int i=0; i<=count1; i++)
                    {
                        if(serial[i]==sr)
                        {
                            found=true;
                            string n; //variable for name
                            cout<<"Enter updated name: ";
                            cin.ignore();
                            getline(cin,n);
                            string p; //variable for password
                            cout<<"Enter updated password: ";
                            cin>>p;
                            string t; //variable for type 
                            cout<<"Enter updated type: ";
                            cin>>t;
                            string s; //variable for showname
                            cout<<"Enter updated show: ";
                            cin.ignore();
                            getline(cin,s);
                            nameArr[i]=n;
                            typeArr[i]=t;
                            passArr[i]=p;
                            bookedshowArr[i]=s;
                            cout<<endl;
                            cout<<"\""<<"INFORMATION UPDATED SUCCESSFULLY!!"<<"\""<<endl<<endl;

                        }
                    }
                    if(found==false)
                    {
                        cout<<"\""<<"RECORD NOT FOUND..."<<"\""<<endl<<endl;
                    }
                }
                if(option==8)
                {
                    return 0;
                }
                clearscreen();
       }
}
       else if(result=="customer")
       {
          while(true)
{
                  printheader();
                  printcustomer();
                  int option=customermenu();
                  clearscreen();
                  printheader();
                  printcustomer();
                if(option==1)
                {
                    cout<<endl;
                    cout<<"\""<<"SHOWS DETAILS"<<"\""<<endl;
                    cout<<endl;
                    cout<<"Show name"<<"\t"<<"\t"<<"\t"<<"Price"<<"\t"<<"Day"<<"\t"<<"Time"<<endl;
                    cout<<endl;
                for(int i=0; i<=count2; i++)
                {
                    cout<<showArr[i]<<"\t"<<"\t"<<priceArr[i]<<"\t"<<dayArr[i]<<"\t"<<timeArr[i]<<" PM"<<endl;
                }
                }
                if(option==2)
                {
                    cout<<endl<<endl<<endl;
                    cout<<"\""<<" VIEW SHOWS(In ascending order of prices) "<<"\""<<endl;
                    cout<<endl<<endl;
                    cout<<" Show Names"<<"\t"<<"\t"<<"\t"<<"Prices"<<endl<<endl;
                    int minValue;
                    string minshow;
                for(int i=0; i<=count2; i++)
                {
                    minValue=priceArr[i];
                    minshow=showArr[i];
                   for(int j=i+1; j<=count2; j++)
                   {
                       if(priceArr[j]<minValue)
                       {
                        minValue=priceArr[j];
                        priceArr[j]=priceArr[i];
                        priceArr[i]=minValue;
                        minshow=showArr[j];
                        showArr[j]=showArr[i];
                        showArr[i]=minshow;     
                       }
                   }
                   cout<<i+1<<"-"<<showArr[i]<<"\t"<<"\t"<<priceArr[i]<<endl;
                }
                }
                if(option==3)
                {
                    cout<<endl<<endl<<endl;
                    cout<<"\""<<" VIEW DISCOUNT DETAILS "<<"\""<<endl;
                    cout<<endl<<endl<<endl;
                    cout<<"1-Discount on child ticket is= "<<dchild<<"%"<<endl;
                    cout<<"2-Discount on female ticket is= "<<dfemale<<"%"<<endl;
                    cout<<"3-Discount on male ticket is= "<<dmale<<"%"<<endl;
                    cout<<endl<<endl;
                }
                if(option==4)
                {
                    cout<<endl;
                    cout<<"\""<<" BOOK YOUR TICKET "<<"\""<<endl;
                    cout<<endl;
                    string show;
                    cout<<"Enter show name(Magical Animal Show,The Flying Acrobats,Funny Clowns Carnival):"<<endl;
                    cin.ignore();
                    getline(cin,show);
                    cout<<endl;
                    string type;
                    cout<<"Enter type(male,female,child): "<<endl;
                    cin>>type;
                    count1;
                    typeArr[count1]=type;
                    bookedshowArr[count1]=show;
                    cout<<endl<<endl;
                    cout<<"CONGRATS!Your have pre-booked for "<<"\""<<show<<"\""<<"  successfully!!"<<endl<<endl;
                    cout<<"Your serial number is "<<serial[count1]<<"."<<endl;
                    cout<<"You can pay cash and get your ticket till one hour before the show.."<<endl;
                    cout<<"WARM REGARDS!!"<<endl<<endl;

                }
            if(option==5)
            {
                    cout<<endl;
                    cout<<"\""<<" VIEW YOUR BOOKING "<<"\""<<endl;
                    cout<<endl;
                    int sr;
                    cout<<"Enter your serial no: "<<endl;
                    cin>>sr;
                    bool found=false;
                    for(int i=0; i<=count1; i++)
                    {
                        if(serial[i]==sr)
                        {
                            if(i==0)
                            {
                                cout<<"Your booking details are as follows: "<<endl<<endl;
                            }
                            found=true;
                            cout<<"Name: "<<nameArr[i]<<endl;
                            cout<<"Serial no: "<<serial[i]<<endl;
                            cout<<"Show booked for: "<<bookedshowArr[i]<<endl;
                            cout<<"Ticket type: "<<typeArr[i]<<endl;
                        }
                    }
                    if(found==false)
                    {
                       cout<<"\""<<"RECORD NOT FOUND.."<<"\""<<endl;
                    }
            }
            if(option==6)
            {
                cout<<endl;
                cout<<"\""<<" CANCEL YOUR BOOKING "<<"\""<<endl;
                cout<<endl;
                int sr;
                cout<<"Enter your serial no: ";
                cin>>sr;
                bool found=false;
                for(int i=0; i<=count1; i++)
                {
                if(serial[i]==sr)
                {
                    found=true;
                   for(int j=i; j<=count1; j++)
                   {
                     serial[j]=serial[j+1];
                     nameArr[j]=nameArr[j+1];
                     roleArr[j]=roleArr[j+1];
                     typeArr[j]=typeArr[j+1];
                     bookedshowArr[j]=bookedshowArr[j+1];
                     passArr[j]=passArr[j+1];
                   }
                }
            }
               if(found==true)
{
                cout<<endl<<endl;
                cout<<"\""<<"Your booking has been cancelled successfully.."<<"\""<<endl<<endl; 
                count1--;        
}
              if(found==false)
              {
                cout<<endl<<endl;
                cout<<"Record not found.."<<endl<<endl;
              }
            }
            if(option==7)
            {
                return 0;
            }
            clearscreen();
       }
    }
        else
{
       cout<<endl<<endl;
       cout<<"Invalid username or password..."<<endl;
}
}

       if(option==2)
       {
          count1++;
          printheader();
          printSignup();
          cout<<"Enter your name: "<<endl;
          cin>>nameArr[count1];
          cout<<"Create your password: "<<endl;
          cin>>passArr[count1];
          roleArr[count1]="customer";
          serial[count1]=serial[count1-1]+1;
          cout<<endl;
          cout<<"Sign-Up successfully!!"<<endl;    
       }
       if(option==3)
       {
        return 0;
       }
       cout<<endl;
       clearscreen();
}
}
void printheader()
{
    cout<<"**************************************************************"<<endl;
    cout<<"**           CIRCUS TICKET MANAGEMENT SYSTEM                **"<<endl;
    cout<<"**************************************************************"<<endl<<endl;  
}
int menu()
{
    int option;
    cout<<"Select one of the following options: "<<endl<<endl;
    cout<<"1-SIGN IN"<<endl;     //admin,staff,customer  anyone can sign-in
    cout<<"2-SIGN UP(only for new customers)"<<endl;  //only customer can sign up,due to security issue
    cout<<"3-Exit"<<endl<<endl;
    cout<<"Enter your option: "<<endl;
    cin>>option; 
    return option;
}
void clearscreen()
{
    cout<<endl;
    cout<<"Press any key to continue";
    getch();
    system("cls");
}
void printSignup()
{
    cout<<"___________________________"<<endl;
    cout<<"         SIGN-UP           "<<endl;
    cout<<"________ (Here)____________"<<endl<<endl<<endl;
}
void printSignin()
{
    cout<<"___________________________"<<endl;
    cout<<"         SIGN-IN           "<<endl;
    cout<<"________ (Here)____________"<<endl<<endl<<endl;
}
string checklogin(string name,string password)
{
    for(int i=0; i<=count1; i++)
    {
    if(name==nameArr[i]&& password==passArr[i] )
    {
        return roleArr[i];
    }
    }
    return "\"Record not found..\"";
}
int adminmenu()
{
    int option;
    cout<<"\""<<"SELECT ONE OF THE FOLLOWWING OPTIONS"<<"\""<<endl<<endl;
    cout<<"1-View staff credentials"<<endl;
    cout<<"2-View customer credentials(in ascending order of serial no)"<<endl;
    cout<<"3-View customer credentials(in descending order of serial no)"<<endl;
    cout<<"4-Update staff member"<<endl;
    cout<<"5-Delete a staff member"<<endl;
    cout<<"6-Add a new staff member"<<endl;
    cout<<"7-View show details"<<endl;
    cout<<"8-View discount details"<<endl;
    cout<<"9-View shows in ascending order of prices"<<endl;
    cout<<"10-Add a show"<<endl;
    cout<<"11-Delete a show"<<endl;
    cout<<"12-Change a show price"<<endl;
    cout<<"13-Update discount values"<<endl;
    cout<<"14-Exit"<<endl; 
    cout<<"Enter your option:"<<endl;
    cin>>option; 
    return option;
}
void printadmin()
{
    cout<<":::::::::::::::::::::::::"<<endl;
    cout<<"::     ADMIN MENU      ::"<<endl;
    cout<<":::::::::::::::::::::::::"<<endl;
}
void details(int sr)
{
    for(int k=0; k<=count1; k++)
{
    if(serial[k]==sr)
   {
     cout<<"Serial no: "<<serial[k]<<endl;
     cout<<"UserName: "<<nameArr[k]<<endl;
     cout<<"Role: "<<roleArr[k]<<endl;
     cout<<"Password: "<<passArr[k]<<endl;
     cout<<endl<<endl;
}
}
}
void printstaff()
{
    cout<<":::::::::::::::::::::::::"<<endl;
    cout<<"::     STAFF MENU      ::"<<endl;
    cout<<":::::::::::::::::::::::::"<<endl;
}
int staffmenu()
{
    int option;
    cout<<endl;
    cout<<"\""<<"SELECT ONE OF THE FOLLOWING OPTIONS"<<"\""<<endl<<endl;
    cout<<"1-Search a customer by name "<<endl;
    cout<<"2-View customers in ascending order of serial numbers"<<endl;
    cout<<"3-View shows details"<<endl;
    cout<<"4-View discount details"<<endl;
    cout<<"5-Book a walk-in customer"<<endl;
    cout<<"6-Cancel booking of a walk-in customer"<<endl;
    cout<<"7-Update information of a customer"<<endl;
    cout<<"8-Exit"<<endl<<endl;
    cout<<"Enter your option: "<<endl;
    cin>>option;
    return option;
}
void printcustomer()
{

    cout<<":::::::::::::::::::::::::"<<endl;
    cout<<"::    CUSTOMER MENU    ::"<<endl;
    cout<<":::::::::::::::::::::::::"<<endl;
}
int customermenu()
{
    int option;
    cout<<endl<<endl;
    cout<<"SELECT ONE OF THE FOLLOWING OPTIONS"<<endl<<endl;
    cout<<"1-View shows details"<<endl;
    cout<<"2-View shows(by ascending order of prices)"<<endl;
    cout<<"3-View discount details"<<endl;
    cout<<"4-Book your ticket"<<endl;
    cout<<"5-View your booking"<<endl;
    cout<<"6-Cancel your booking"<<endl;
    cout<<"7-Exit"<<endl;
    cout<<endl;
    cout<<"Enter your option: "<<endl;
    cin>>option;
    return option;
}