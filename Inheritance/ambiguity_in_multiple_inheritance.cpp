#include<iostream>
using namespace std;

class student{
    protected:
        char name[25];
        int rollno,age;
    public:
        void getdata();
        void display();
};

void student::getdata()
{
    cout<<"\n Enter name: ";
    cin>>name;
    cout<<"\nEnter roll no : ";
    cin>>rollno;
    cout<<"\nYour Age : ";
    cin>>age;
}

void student::display()
{
    cout<<"Name : "<<name<<"\nRoll No : "<<rollno<< "\nAge : "<<age;
}

class employee
{
    protected:
        char name[25];
        int age;
        float salary;

    public:
        void getdata();
        void display();
};

void employee::getdata()
{
    cout<<"\nEnter name : ";
    cin>>name;
    cout<<"\nEnter Salary : ";
    cin>>salary;
    cout<<"\nEnter Age";
    cin>>age;
}

void employee::display()
{
    cout<<"\nName : "<<name<<"\nSalary : "<<salary<<"\nAge : "<<age<<endl;
}

class manager:public student,employee
{
    private:
        char qualification[10];
    
    public:
    void getdata()
    {
        student::getdata();
        cout<<"Salary : ";
        cin>>salary;
    }

    void display()
    {
        student::display();
        cout<<"\nSalary : "<< salary;
    }
};

int main()
{
    manager m;
    cout<<"Enter data on employee : ";
    m.getdata();
    cout<<"\nEntered data on employee are : \n";
    m.display();
    return 0;
}












