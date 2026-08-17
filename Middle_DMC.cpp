#include<iostream>
using namespace std;
#include<fstream>
#include<stdio.h>
#include<iomanip>
#include<string.h>
#include<math.h>

int main()
{
    again:
    char name[20],fname[20],rem[20],gr[5],rno[8],y,clas[10];
    //int rno;
    int eng,sci,maths,com,urdu,his,islm,viva;
    int obt;
    double per,tot=750.0;


    cout<<"\n-------------------------------------"<<endl;
    cout<<"Enter student's roll no  :";  gets(rno);
    cout<<"Enter student's name     :";  gets(name);
    cout<<"Enter his/her father name:";  gets(fname);
    cout<<"Class he/she reads in    :";  gets(clas);

    cout<<endl;
    cout<<"Enter English marks out of 100 :";  cin>>eng;
    cout<<"Enter Science marks out of 100 :";  cin>>sci;
    cout<<"Enter Maths marks out of 100   :";  cin>>maths;
    cout<<"Enter Com_Sci marks out of 100 :";  cin>>com;
    cout<<"Enter Urdu marks out of 100    :";  cin>>urdu;
    cout<<"Enter History marks out of 100 :";  cin>>his;
    cout<<"Enter Islamyat marks out of 100:";  cin>>islm;
    cout<<"Enter Viva marks out of 50     :";  cin>>viva;


ofstream g;
    obt=(eng+sci+maths+com+urdu+his+islm+viva);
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
    else
    {
        strcpy(gr,"E");
        strcpy(rem,"Satisfactory");
    }


    g.open("Middle_DMC.txt",ios::app);
    g<<"\n\n\n\n\t\t\t   DETAILED MARKS CERTIFICATE"<<endl;
    g<<"\t\t\t   <><><><><><><><><><><><><>"<<endl<<endl;
    g<<"\t\t  Roll No:"<<rno<<endl;
    g<<"\t\t  Name:"<<name<<endl;
    g<<"\t\t  F/Name:"<<fname<<endl;
    g<<"\t\t  Class:"<<clas<<endl;
    g<<"\t\t  Group:Science"<<endl;
    //g<<"\t\t  The Islamic Educators"<<endl;
    g<<"\t\t╔════════════════════════════════════════════════╗"<<endl;
    g<<"\t\t╟ Subject\tMarks\tObt.\tViva\tT.Obt    ╢"<<endl;
    g<<"\t\t╠════════════════════════════════════════════════╣"<<endl;
    g<<"\t\t╟ English\t100\t"<<eng<<"\t\t"<<eng<<"\t ╢"<<endl;
    g<<"\t\t╟ Science\t100\t"<<sci<<"\t\t"<<sci<<"\t ╢"<<endl;
    g<<"\t\t╟ Mathematics\t100\t"<<maths<<"\t\t"<<maths<<"\t ╢"<<endl;
    g<<"\t\t╟ Comuter\t100\t"<<com<<"\t\t"<<com<<"\t ╢"<<endl;
    g<<"\t\t╟ Urdu\t\t100\t"<<urdu<<"\t\t"<<urdu<<"\t ╢"<<endl;
    g<<"\t\t╟ Hisory\t100\t"<<his<<"\t"<<"\t"<<his<<"\t ╢"<<endl;
    g<<"\t\t╟ Islamyat\t100\t"<<islm<<"\t"<<"\t"<<islm<<"\t ╢"<<endl;
    g<<"\t\t╟ Viva\t\t50\t"<<"--\t"<<viva<<"\t"<<viva<<"\t ╢"<<endl;
    g<<"\t\t╚════════════════════════════════════════════════╝"<<endl;
    g<<"\t\t\t\t\t\tTotal marks:"<<650<<endl;
    g<<"\t\t\t\t\t\tObt. marks:"<<obt<<endl;
    g<<"\t\t\t\t\t\tPercentage:"<<round(per*100.0)/100.0<<"%"<<endl;
    g<<"\t\t\t\t\t\tRemarks:"<<rem<<endl;
    g<<"\t\t\t\t\t\tGrade:"<<gr<<endl;
    g.close();

    cout<<"-------------------------------------"<<endl;
    cout<<"Record stored successfully."<<endl;
    cout<<"-------------------------------------"<<endl;
    cout<<"\nWant another record? (y/n):";
    cin>>y;
    if(y=='y')
    {
        goto again;
        cout<<endl;

    }
}
