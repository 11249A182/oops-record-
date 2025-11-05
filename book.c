#include<iostrem>
using namespace std
class book;
{
    private
    int acc no; pages;
    char author name [100],book name[100]ISBN[50];
    float price ;
    public:
    void get data()
    void print ()
};
void book :: get data ()
{
    cout<<"Enter book name:";
    cin>>book name;
    cout<<"Enter author name:";
    cin>>author name;
    cout<<"Enter Acc no:";
    cin>>acc no;
    cout<<"Enter no of pages:";
    cin>>pages;
    cout<<"Enter ISBNO:";
    cin>>ISBNO;
}
void book:: print()
{
    cout<<\n "book name:"<< book name;
    cout<<\n "author name:"<< author name;
    cout<<\n "pages:"<<pages;
    cout<<\n "acc no:"<<acc no;
    cout<<\n "ISBNO:"<<ISBNO"\n",
}
int mani ()
{
     book b;
     b.get data();
     b. print();
}