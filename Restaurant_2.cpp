#include<iostream>
using namespace std;
#include<string.h>
#include<conio.h>

            char name1[20],name2[20],name3[20],name4[20],name5[20],name6[20];;
            int order1,price1,order2,price2,order3,price3,order4,price4,order5,price5,order6,price6;

            int am,more;

            int sum1,sum2,sum3,sum4,sum5,sum6,sum;

void menu()
{
    cout<<"\n\n\t\t    MENU"<<endl;
    cout<<"\t\t    ****"<<endl;
    cout<<"\t\t...Pizza....."<<endl;
    cout<<"\t\t...Burger....."<<endl;
    cout<<"\t\t...Rice......"<<endl;
    cout<<"\t\t...Cold drinks...."<<endl;
    cout<<"\t\t...Chicken..."<<endl;
    cout<<"\t\t...Tea.......\n\n"<<endl;
}



           void food1()
            {
                strcpy(name1,"----");
                strcpy(name2,"----");
                order1=0,price1=0;
                order2=0,price2=0;
            }

            void getdata_n1()
            {
                cout<<"\nFood Name:\t";   cin>>name1;
                cout<<"No. of Order:\t";    cin>>order1;
                cout<<"Price of "<<name1<<":\t";  cin>>price1;


            }
            void getdata_n2()
            {
               cout<<"\nFood Name:\t";  cin>>name2;
                cout<<"No. of Order:\t";  cin>>order2;
                cout<<"Price of "<<name1<<":\t";  cin>>price2;
            }




                void food2()
                {
                            strcpy(name3,"----");
                            strcpy(name4,"----");
                            order3=0,price3=0;
                            order4=0,price4=0;
                }

                void getdata_n3()
                {
                    cout<<"\nFood Name:\t"; cin>>name3;
                    cout<<"No. of Order:\t";  cin>>order3;
                    cout<<"Price of "<<name3<<":\t";  cin>>price3;
                }
                void getdata_n4()
                {
                    cout<<"\nFood Name:\t"; cin>>name4;
                    cout<<"No. of Order:\t";  cin>>order4;
                    cout<<"Price of "<<name4<<":\t";  cin>>price4;
                }







               void food3()
                {
                            strcpy(name5,"----");
                            strcpy(name6,"----");
                            order5=0,price5=0;
                            order6=0,price6=0;
                }

                void getdata_n5()
                {
                    cout<<"\nFood Name:\t"; cin>>name5;
                    cout<<"No. of Order:\t";  cin>>order5;
                    cout<<"Price of "<<name5<<":\t";  cin>>price5;
                }
                void getdata_n6()
                {
                    cout<<"\nFood Name:\t"; cin>>name6;
                    cout<<"No. of Order:\t";  cin>>order6;
                    cout<<"Price of "<<name6<<":\t";  cin>>price5;
                }








                void add()
                {

                    sum1= (price1*order1);
                    sum2=(price2*order2);
                    sum3=(price3*order3);
                    sum4=(price4*order4);
                    sum5=(price5*order5);
                    sum6=(price6*order6);
                    sum=sum1+sum2+sum3+sum4+sum5+sum6;
                }

                void disp()
                {
                    cout<<"\n\n\n";
                    cout<<"\t/=======================================================\\"<<endl;
                    cout<<"\t| Food Name\tNo. of Order\tPrice Each\tTotal   |"<<endl;
                    cout<<"\t| ^^^^^^^^^\t^^^^^^^^^^^^\t^^^^^^^^^^\t^^^^^   |"<<endl;
                    cout<<"\t| \t\t\t\t\t\t        |"<<endl;
                    cout<<"\t| "<<name1<<"\t\t"<<order1<<"\t\t"<<price1<<"\t\t"<<order1*price1<<"\t|"<<endl;
                    cout<<"\t| "<<name2<<"\t\t"<<order2<<"\t\t"<<price2<<"\t\t"<<order2*price2<<"\t|"<<endl;
                    cout<<"\t| "<<name3<<"\t\t"<<order3<<"\t\t"<<price3<<"\t\t"<<order3*price3<<"\t|"<<endl;
                    cout<<"\t| "<<name4<<"\t\t"<<order4<<"\t\t"<<price4<<"\t\t"<<order4*price4<<"\t|"<<endl;
                    cout<<"\t| "<<name5<<"\t\t"<<order5<<"\t\t"<<price5<<"\t\t"<<order5*price5<<"\t|"<<endl;
                    cout<<"\t| "<<name6<<"\t\t"<<order6<<"\t\t"<<price6<<"\t\t"<<order6*price6<<"\t|"<<endl;
                    cout<<"\t| \t\t\t\t\t\t        |"<<endl;
                    cout<<"\t| Calculating = "<<(sum1)<<"+"<<(sum2)<<"+"<<(sum3)<<"+"<<(sum4)<<"+"<<(sum5)<<"+"<<(sum6)<<"\t\t\t\t|"<<endl;
                    cout<<"\t| Total amount = "<<sum<<"\t\t\t\t        |"<<endl;
                    cout<<"\t\\=======================================================/"<<endl;
                }


              void amount()
                {

                    cout<<"\tEnter your amount: "; cin>>am;
                    if(am>=sum)
                        cout<<"\tAmount remained: "<<(am-sum)<<endl<<endl;
                    else
                    {
                        do
                        {
                        //cout<<"\tInsufficient Amount..."<<endl;
                        cout<<"\tEnter "<<(sum-am)<<" rupees more: "; cin>>more;
                        sum=more+am;
                        }
                        while(am<sum);
                        cout<<"\tRemained balance: "<<(more+am-sum)<<endl<<endl;
                    }
                }




int main()
{
    char x;
    menu();

    food1();
    food2();
    food3();

    getdata_n1();
    cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        getdata_n2();
        else
            goto ending;

     cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        getdata_n3();
        else
            goto ending;

    cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        getdata_n4();
        else
            goto ending;

    cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        getdata_n5();
        else
            goto ending;

     cout<<"\nWant more[y|n]:"; cin>>x;
    if(x=='y')
        getdata_n6();
        else
            goto ending;


    ending:
    add();
    disp();
    amount();

    getch();

}
