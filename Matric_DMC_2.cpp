#include<iostream>
using namespace std;
#include<fstream>
#include<stdio.h>
#include<iomanip>
#include<string.h>
#include<math.h>

    void enterData();
    void calculateDetails();
    void storeResults();
    void endProgram();

    char name[20],fname[20],rem[20],gr[5],rno[8],y,clas[10];
    //int rno;
    int che,phy,bio,urdu,eng,islm,pak,math,cp,pp,bp;
    int obt;
    float per,tot=550.0;



int main()
{

    enterData();
    calculateDetails();
    storeResults();
    endProgram();

}




void enterData()
{
    cout<<"\n-------------------------------------"<<endl;
    cout<<"Enter student's roll no  :";  gets(rno);
    cout<<"Enter student's name     :";  gets(name);
    cout<<"Enter his/her father name:";  gets(fname);
    cout<<"Class he/she reads in    :";  gets(clas);

    cout<<endl;
    cout<<"Enter Chemistry marks out of 65:";  cin>>che;
    cout<<"Enter Physics marks out of 65  :";  cin>>phy;
    cout<<"Enter Biology marks out of 65  :";  cin>>bio;
    cout<<"Enter Maths marks out of 75    :";  cin>>math;
    cout<<"Enter Urdu marks out of 75     :";  cin>>urdu;
    cout<<"Enter English marks out of 75  :";  cin>>eng;
    cout<<"Enter Pak study marks out of 50:";  cin>>pak;
    cout<<"Enter Islamyat marks out of 50 :";  cin>>islm;
    cout<<"\nChe. practical out of 10:";cin>>cp;
    cout<<"Phy. practical out of 10:";cin>>pp;
    cout<<"Bio. practical out of 10:";cin>>bp;
}



void calculateDetails()
{
    obt=(che+phy+bio+math+pak+urdu+eng+islm+cp+pp+bp);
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



void endProgram()
{
    cout<<"-------------------------------------"<<endl;
    cout<<"Record stored successfully."<<endl;
    cout<<"-------------------------------------"<<endl;
    cout<<"\nWant another record? (y/n):";
    cin>>y;
    if(y=='y')
    {
        main();
        cout<<endl;
    }
}



void storeResults()
{
    ofstream g;

    g.open("Matric_DMC.txt",ios::app);
    g<<"\n\n\n\n\t\t\t    DETAILED MARKS CERTIFICATE"<<endl;
    g<<"\t\t\t    <><><><><><><><><><><><><>"<<endl<<endl;
    g<<"\t\t  Roll No:"<<rno<<endl;
    g<<"\t\t  Name:"<<name<<endl;
    g<<"\t\t  F/Name:"<<fname<<endl;
    g<<"\t\t  Class:"<<clas<<endl;
    g<<"\t\t  Group:Science"<<endl;
    g<<"\t\t╔════════════════════════════════════════════════╗"<<endl;
    g<<"\t\t╟ Subject\tMarks\tObt\tPract\tT.Obt    ╢"<<endl;
    g<<"\t\t╠════════════════════════════════════════════════╣"<<endl;
    g<<"\t\t╟ English\t75\t"<<eng<<"\t\t"<<eng<<"\t ╢"<<endl;
    g<<"\t\t╟ Urdu\t\t75\t"<<urdu<<"\t\t"<<urdu<<"\t ╢"<<endl;
    g<<"\t\t╟ Mathematics\t75\t"<<math<<"\t\t"<<math<<"\t ╢"<<endl;
    g<<"\t\t╟ Pak Study\t50\t"<<pak<<"\t\t"<<pak<<"\t ╢"<<endl;
    g<<"\t\t╟ Islamyat\t50\t"<<islm<<"\t\t"<<islm<<"\t ╢"<<endl;
    g<<"\t\t╟ Chemistry\t65\t"<<che<<"\t"<<cp<<"\t"<<che+cp<<"\t ╢"<<endl;
    g<<"\t\t╟ Physics\t65\t"<<phy<<"\t"<<pp<<"\t"<<phy+pp<<"\t ╢"<<endl;
    g<<"\t\t╟ Biology\t65\t"<<bio<<"\t"<<bp<<"\t"<<bio+bp<<"\t ╢"<<endl;
    g<<"\t\t╚════════════════════════════════════════════════╝"<<endl;
    g<<"\t\t\t\t\t\tTotal marks:550"<<endl;
    g<<"\t\t\t\t\t\tObt. marks:"<<obt<<endl;
    g<<"\t\t\t\t\t\tPercentage:"<<round(per*100.0)/100.0<<"%"<<endl;
    g<<"\t\t\t\t\t\tRemarks:"<<rem<<endl;
    g<<"\t\t\t\t\t\tGrade:"<<gr<<endl;
    g.close();
}

