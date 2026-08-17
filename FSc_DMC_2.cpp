#include<iostream>
using namespace std;
#include<fstream>
#include<stdio.h>
#include<string.h>
#include<iomanip>
#include<math.h>



    void enterData();
    void calculateDetails();
    void storeResult();
    void endProgram();

    char name[20],fname[20],rem[20],gr[5],rno[8],y,clas[10];
    int che,phy,bio,urdu,eng,islm,cp,pp,bp;
    float per,tot=550.0;
    int obt;



int main()
{


     enterData();
     calculateDetails();
     storeResult();
     endProgram();




}


void endProgram()
{
    cout<<"-------------------------------------"<<endl;
    cout<<"Record stored successfully."<<endl;
    cout<<"-------------------------------------"<<endl;

    cout<<"\nWant another record? (y|n):";
    cin>>y;
    if(y=='y')
    {
        main();
        cout<<endl;
    }

}


void enterData()
{

    //int rno;

    cout<<"\n-------------------------------------"<<endl;
    cout<<"Enter student's roll no  :";  gets(rno);
    cout<<"Enter student's name     :";  gets(name);
    cout<<"Enter his/her father name:";  gets(fname);
    cout<<"Class he/she reads in    :";  gets(clas);

    cout<<endl;
    cout<<"Enter Chemistry marks out of 85:";  cin>>che;
    cout<<"Enter Physics marks out of 85  :";  cin>>phy;
    cout<<"Enter Biology marks out of 85  :";  cin>>bio;
    cout<<"Enter Urdu marks out of 100    :";  cin>>urdu;
    cout<<"Enter English marks out of 100 :";  cin>>eng;
    cout<<"Enter Islamyat marks out of 50 :";  cin>>islm;
    cout<<"\nChe. practical out of 15:"; cin>>cp;
    cout<<"Phy. practical out of 15:"; cin>>pp;
    cout<<"Bio. practical out of 15:"; cin>>bp;
}



void calculateDetails()
{
    obt=(che+phy+bio+urdu+eng+islm);
    per=(obt/tot)*100;

    if(per>=80)
        {
            strcpy(gr,"A+");
            strcpy(rem,"Outstanding");
        }
    else if(per>=70 && per<80)
        {
            strcpy(gr,"A");
            strcpy(rem,"Excellent");
        }
    else if(per>=60 && per<70)
        {
            strcpy(gr,"B");
            strcpy(rem,"Very good");
        }
    else if(per>=50 && per<60)
        {
            strcpy(gr,"C");
            strcpy(rem,"Good");
        }
    else if(per>=40 && per<50)
        {
            strcpy(gr,"D");
            strcpy(rem,"Fair");
        }
    else if(per>=33 && per<40)
        {
            strcpy(gr,"E");
            strcpy(rem,"Satisfactory");
        }
    else
        {
            strcpy(gr,"F");
            strcpy(rem,"Failed");
        }
}


void storeResult()
{
    fstream g;
    g.open("FSc_DMC.txt",ios::app);
    g<<"\n\n\n\n\t\t\t   DETAILED MARKS CERTIFICATE"<<endl;
    g<<"\t\t\t   <><><><><><><><><><><><><>"<<endl<<endl;
    g<<"\t\t  Roll No:"<<rno<<endl;
    g<<"\t\t  Name:"<<name<<endl;
    g<<"\t\t  F/Name:"<<fname<<endl;
    g<<"\t\t  Class:"<<clas<<endl;
    g<<"\t\t  Group:Pre-medical"<<endl;
    g<<"\t\t╔════════════════════════════════════════════════╗"<<endl;
    g<<"\t\t╟ Subject\tMarks\tObt\tPract\tT.Obt    ╢"<<endl;
    g<<"\t\t╠════════════════════════════════════════════════╣"<<endl;
    g<<"\t\t╟ English\t100\t"<<eng<<"\t\t"<<eng<<"\t ╢"<<endl;
    g<<"\t\t╟ Urdu\t\t100\t"<<urdu<<"\t\t"<<urdu<<"\t ╢"<<endl;
    g<<"\t\t╟ Islamyat\t50\t"<<islm<<"\t\t"<<islm<<"\t ╢"<<endl;
    g<<"\t\t╟ Chemistry\t85\t"<<che<<"\t"<<cp<<"\t"<<che+cp<<"\t ╢"<<endl;
    g<<"\t\t╟ Physics\t85\t"<<phy<<"\t"<<pp<<"\t"<<phy+cp<<"\t ╢"<<endl;
    g<<"\t\t╟ Biology\t85\t"<<bio<<"\t"<<bp<<"\t"<<bio+cp<<"\t ╢"<<endl;
    g<<"\t\t╚════════════════════════════════════════════════╝"<<endl;
    g<<"\t\t\t\t\t\tTotal marks:550"<<endl;
    g<<"\t\t\t\t\t\tObt. marks:"<<obt<<endl;
    g<<"\t\t\t\t\t\tPercentage:"<<round(per*100.0)/100.0<<"%"<<endl;
    g<<"\t\t\t\t\t\tRemarks:"<<rem<<endl;
    g<<"\t\t\t\t\t\tGrade:"<<gr<<endl;
    g.close();
}



