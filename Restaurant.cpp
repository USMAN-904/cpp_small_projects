#include<iostream>
using namespace std;
#include<string.h>
#include<conio.h>


void menu()
{
    cout<<"\n\n\t\t    MENU"<<endl;
    cout<<"\t\t    ****"<<endl;
    cout<<"\t\t...Pizza....."<<endl;
    cout<<"\t\t...Doosa....."<<endl;
    cout<<"\t\t...Rice......"<<endl;
    cout<<"\t\t...Mutton...."<<endl;
    cout<<"\t\t...Chicken..."<<endl;
    cout<<"\t\t...Tea.......\n\n"<<endl;
}

class food
{
        protected:
            char name[20],name1[20];
            int p,price,p1,price1;
        public:
            food()
            {
                strcpy(name,"----");
                strcpy(name1,"----");
                p==0,price=0;
                p1=0,price1=0;
            }
            void getdata_n()
            {
                cout<<"\nFood Name:\t";   cin>>name;
                cout<<"No. of Order:\t";    cin>>p;
                cout<<"Price of "<<name<<":\t";  cin>>price;


            }
            void getdata_n1()
            {
               cout<<"\nFood Name:\t";  cin>>name1;
                cout<<"No. of Order:\t";  cin>>p1;
                cout<<"Price of "<<name1<<":\t";  cin>>price1;
            }


};
class food1
{
            protected:
                char name2[20],name3[20];
                int p2,p3,price2,price3;
                food1()
                {
                            strcpy(name2,"----");
                            strcpy(name3,"----");
                            p2=0,price2=0;
                            p3=0,price3=0;
                }
            public:
                void getdata_n2()
                {
                    cout<<"\nFood Name:\t"; cin>>name2;
                    cout<<"No. of Order:\t";  cin>>p2;
                    cout<<"Price of "<<name2<<":\t";  cin>>price2;
                }
                void getdata_n3()
                {
                    cout<<"\nFood Name:\t"; cin>>name3;
                    cout<<"No. of Order:\t";  cin>>p3;
                    cout<<"Price of "<<name3<<":\t";  cin>>price3;
                }
};

class food2
{
            protected:
                char name4[20],name5[20];
                int p4,p5,price4,price5;
                food2()
                {
                            strcpy(name4,"----");
                            strcpy(name5,"----");
                            p4=0,price4=0;
                            p5=0,price5=0;
                }
            public:
                void getdata_n4()
                {
                    cout<<"\nFood Name:\t"; cin>>name4;
                    cout<<"No. of Order:\t";  cin>>p4;
                    cout<<"Price of "<<name4<<":\t";  cin>>price4;
                }
                void getdata_n5()
                {
                    cout<<"\nFood Name:\t"; cin>>name5;
                    cout<<"No. of Order:\t";  cin>>p5;
                    cout<<"Price of "<<name5<<":\t";  cin>>price4;
                }
};




class total: public food, public food1, public food2
{
            public:
                int sum;

            public:
                void add()
                {
                    sum= (price*p)+(price1*p1)+(price2*p2)+(price3*p3)+(price4*p4)+(price5*p5);
                }

                void disp()
                {
                    cout<<"\n\n\n      /======================================================\\"<<endl;
                    cout<<"\tFood Name\tNo. of Order\tPrice Each\tTotal"<<endl;
                    cout<<"\t^^^^^^^^^\t^^^^^^^^^^^^\t^^^^^^^^^^\t^^^^^"<<endl<<endl;
                    cout<<"\t"<<name<<"\t\t"<<p<<"\t\t"<<price<<"\t\t"<<p*price<<endl;
                    cout<<"\t"<<name1<<"\t\t"<<p1<<"\t\t"<<price1<<"\t\t"<<p1*price1<<endl;
                    cout<<"\t"<<name2<<"\t\t"<<p2<<"\t\t"<<price2<<"\t\t"<<p2*price2<<endl;
                    cout<<"\t"<<name3<<"\t\t"<<p3<<"\t\t"<<price3<<"\t\t"<<p3*price3<<endl;
                    cout<<"\t"<<name4<<"\t\t"<<p4<<"\t\t"<<price4<<"\t\t"<<p4*price4<<endl;
                    cout<<"\t"<<name5<<"\t\t"<<p5<<"\t\t"<<price5<<"\t\t"<<p5*price5<<endl;
                    cout<<"\n\tTotal Amount = "<<sum<<endl;
                    cout<<"      \\======================================================/"<<endl;
                }
                void amount()
                {
                    int am,more;
                    cout<<"\tEnter your amount: "; cin>>am;
                    if(am>=sum)
                        cout<<"\tRemained balance: "<<(am-sum)<<endl<<endl;
                    else
                    {
                        cout<<"\tInsufficient Amount..."<<endl;
                        cout<<"\tEnter "<<(sum-am)<<" rupees more: "; cin>>more;
                        cout<<"\tRemained balance: "<<(more+am-sum)<<endl<<endl;
                    }
                }
};



int main()
{
    char x;
    menu();
    total num;

    num.getdata_n();
    cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        num.getdata_n1();
        else
            goto ending;

     cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        num.getdata_n2();
        else
            goto ending;

    cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        num.getdata_n3();
        else
            goto ending;

    cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        num.getdata_n4();
        else
            goto ending;

     cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        num.getdata_n5();
        else
            goto ending;


    ending:
    num.add();
    num.disp();
    num.amount();
    getch();

}
