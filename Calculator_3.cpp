#include<iostream>
using namespace std;
#include<math.h>
#include<iomanip>
#include<string.h>
#include<conio.h>





	 void show()
	{
		cout<<endl<<endl;
		cout<<"\t\t\t (WELCOME)"<<endl;
		cout<<"\t\t/=========================\\"<<endl;
		cout<<"\t\t| General (+,-)........g  |"<<endl;
		cout<<"\t\t| Logrithmic...........l  |"<<endl;
		cout<<"\t\t| Trigonometric........t  |"<<endl;
		cout<<"\t\t| Power................p  |"<<endl;
		cout<<"\t\t| Round up.............r  |"<<endl;
		cout<<"\t\t| Area of..............a  |"<<endl;
		cout<<"\t\t| Factorial............f  |"<<endl;
		cout<<"\t\t| Terminate............x  |"<<endl;
		cout<<"\t\t\\=========================/"<<endl;
	}




	void general()
	{
	    char ch;
        float a,b;
        cout<<"\n\t\t__________________"<<endl;
		cout<<"\t\t|Addition........a\n\t\t|Subtraction.....n\n\t\t|Multiplication..m"<<
		"\n\t\t|Division........d\n\t\t|Remainder.......r\n\t\t|Exit............x"<<endl;

        reChoiceGeneral:
		cout<<"\t\tChoice:"; ch=getche();

		switch(ch)
		{
			case 'a':
			    cout<<"\t\tFirst value:"; cin>>a;
                cout<<"\t\tSecond value:"; cin>>b;
                cout<<"\t\t"<<a<<"+"<<b<<"="<<a+b<<endl;
                general();
			break;

			case 's':
			    cout<<"\t\tFirst value:"; cin>>a;
                cout<<"\t\tSecond value:"; cin>>b;
                cout<<"\t\t"<<a<<"-"<<b<<"="<<a-b<<endl;
                general();
			break;

			case 'm':
			    cout<<"\t\tFirst value:"; cin>>a;
                cout<<"\t\tSecond value:"; cin>>b;
                cout<<"\t\t"<<a<<"*"<<b<<"="<<a*b<<endl;
                general();
			break;

			case 'd':
			    cout<<"\t\tFirst value:"; cin>>a;
                cout<<"\t\tSecond value:"; cin>>b;
                if(b==0)
                { cout<<"\n\t\t"<<"\aError! Division by zero"<<endl;
                general(); }
                else
                cout<<"\t\t"<<a<<"/"<<b<<"="<<a/b<<endl;
                general();
			break;

			case 'r':
			    cout<<"\t\tFirst value:"; cin>>a;
                cout<<"\t\tSecond value:"; cin>>b;
                cout<<"\t\tRemainder("<<a<<"/"<<b<<")=\a"<<fmod(a,b)<<endl;
                general();
			break;

			case 'x':
                //cout<<"Returning..."<<endl;
            break;

            default:
                //cout<<"\aIllegal operator!"<<endl;
                cout<<"\a";
                goto reChoiceGeneral;
		}
	}






	void logOf()
	{
        float c;
        char d;
        cout<<"\n\t\t_________________"<<endl;
		cout<<"\t\t|General log...g\n\t\t|Natural log...n\n\t\t|Exit..........x"<<endl;

		reChoiceLogOf:
		cout<<"\t\tChoice:"; d=getche();
		switch(d)
		{
			case 'g':
                //cout<<"\nEnter value:"<<endl;
                //cin>>c;
                cout<<"\n\t\tGeneral log of:"; cin>>c;
                cout<<"\t\t=\a"<<setprecision(2)<<log10(c)<<endl;
                logOf();
			break;

			case 'n':
                //cout<<"\nEnter value:"<<endl;
                //cin>>c;
                cout<<"\n\t\tNatural log of:"; cin>>c;
                cout<<"\t\t=\a"<<setprecision(2)<<log(c)<<endl;
                logOf();
			break;

			case 'x':
            //cout<<"\t\tReturning..."<<endl;
            break;

			default:
                //cout<<"\aIllegal character!"<<endl;
                cout<<"\a";
                goto reChoiceLogOf;
		}
	}






	void tri()
	{
        int e;
        char f;

        cout<<"\t\t_____________________________"<<endl;
		cout<<"\t\t|Sin....s  Cos....c  Tan....t\n\t\t|Sinh...i  Cosh...o  Tanh...a"<<
		"\n\t\t|Sin`1..n  Cos`1..e  Tan`1..g\n\t\t|Exit...x"<<endl;

        reChoiceTri:
		cout<<"\t\tChoice:"; f=getche();
		switch(f)
		{
			case 's':
                cout<<"\t\tSin "; cin>>e;
                cout<<"\t\t="<<setprecision(1)<<(sin(e))<<endl;
                //cout<<"\n\t\tSin("<<e<<")=\a"<<setprecision(1)<<(sin(e))<<endl;
                tri();
			break;

			case 'c':
                cout<<"\t\tcos "; cin>>e;
                cout<<"\t\t="<<setprecision(1)<<(cos(e))<<endl;
                //cout<<"\n\t\tCos("<<e<<")=\a"<<setprecision(1)<<(cos(e))<<endl;
                tri();
			break;

			case 't':
                cout<<"\t\ttan "; cin>>e;
                cout<<"=\t\t"<<setprecision(1)<<(tan(e))<<endl;
                //cout<<"\n\t\tTan("<<e<<")=\a"<<setprecision(1)<<(tan(e))<<endl;
                tri();
			break;

			case 'i':
                cout<<"\t\tsinh "; cin>>e;
                cout<<"=\t\t"<<setprecision(1)<<(sinh(e))<<endl;
                //cout<<"\n\t\tSinh("<<e<<")=\a"<<setprecision(1)<<(sinh(e))<<endl;
                tri();
			break;

			case 'o':
                cout<<"\t\tcosh "; cin>>e;
                cout<<"\t\t="<<setprecision(1)<<(cosh(e))<<endl;
                //cout<<"\n\t\tCosh("<<e<<")=\a"<<setprecision(1)<<(cosh(e))<<endl;
                tri();
			break;

			case 'a':
                cout<<"\t\ttanh "; cin>>e;
                cout<<"\t\t="<<setprecision(1)<<(tanh(e))<<endl;
                //cout<<"\n\t\tTanh("<<e<<")=\a"<<setprecision(1)<<(tanh(e))<<endl;
                tri();
			break;

			case 'n':
                cout<<"\t\tsin'1 "; cin>>e;
                cout<<"\t\t="<<setprecision(1)<<(asin(e))<<endl;
                //cout<<"\n\t\tSin`1("<<e<<")=\a"<<setprecision(1)<<(asin(e))<<endl;
                tri();
			break;

			case 'e':
                cout<<"\t\tcos'1 "; cin>>e;
                cout<<"\t\t="<<setprecision(1)<<(acos(e))<<endl;
                //cout<<"\n\t\tCos`1("<<e<<")=\a"<<setprecision(1)<<(acos(e))<<endl;
                tri();
			break;

			case 'g':
                cout<<"\t\ttan'1 "; cin>>e;
                cout<<"\t\t="<<setprecision(1)<<(atan(e))<<endl;
                //cout<<"\n\t\tTan`1("<<e<<")=\a"<<setprecision(1)<<(atan(e))<<endl;
                tri();
			break;

			case 'x':
                //cout<<"\t\tReturning..."<<endl;
            break;

			default:
			//cout<<"\aIllegal character\n";
			cout<<"\a";
			goto reChoiceTri;
		}
	}




	void powerOf()
	{
        int u,v;
        int g;
        char h;

        cout<<"\t\t______________"<<endl;
		cout<<"\t\t|Square......s\n\t\t|Cube........c\n\t\t|Exponent....e\n\t\t|SquareRoot..q"<<
		"\n\t\t|Power.......p\n\t\t|Exit........x"<<endl;

		reChoicePower:
		cout<<"\t\tChoice:";  h=getche();
		switch(h)
		{
			case 's':
                cout<<"\n\t\tsquare of:"; cin>>g;
                cout<<"\t\t"<<g<<"^2="<<g*g<<endl;
                powerOf();
			break;

			case 'c':
                cout<<"\n\t\tcube of:"; cin>>g;
                cout<<"\t\t"<<g<<"^3="<<g*g*g<<endl;
                powerOf();
			break;

			case 'e':
                cout<<"\n\t\texponent of:"; cin>>g;
                cout<<"\t\tExponent("<<g<<")="<<setprecision(2)<<exp(g)<<endl;
                powerOf();
			break;

			case 'q':
                cout<<"\n\t\tsquare root of:"; cin>>g;
                cout<<"\t\tSqrt("<<g<<")="<<sqrt(g)<<endl;
                powerOf();
			break;

			//case 'p':
			//cout<<"Power10("<<g<<")=\a"<<pow10(g)<<endl;
            case 'p':
                cout<<"\n\t\tBase:";cin>>u;
                cout<<"\t\tPower:";cin>>v;
                cout<<"\t\t"<<u<<"^"<<v<<"="<<pow(u,v)<<endl;
                powerOf();
			break;

			case 'x':
                //cout<<"Returning..."<<endl;
            break;

			default:
                //cout<<"\t\t\aIllegal character!\n\n\n";
                cout<<"\a";
                goto reChoicePower;
		}
	}





	void roundup()
	{
	    float i;
        char j;

        cout<<"\n\t\t____________"<<endl;
		cout<<"\t\t|Roundup...r\n\t\t|Floor.....f\n\t\t|Ceil......c\n\t\t|Absolute..a\n\t\t|Exit......x"<<endl;

		reChoiceRoundup:
		cout<<"\t\tChoice:"; j=getche();
		switch(j)
		{
		    case 'r':
                cout<<"\n\t\tValue:"; cin>>i;
                int noOfd;
                cout<<"\t\tRoundup to:"; cin>>noOfd;
                cout<<"\t\t"<<i<<"="<<setprecision(noOfd)<<i<<endl;
            break;


			case 'f':
                cout<<"\n\t\tfloor of:"; cin>>i;
                cout<<"\t\t=\a"<<floor(i)<<endl;
                //cout<<"\t\tFloor("<<i<<")=\a"<<floor(i)<<endl;
                roundup();
			break;

			case 'c':
                cout<<"\n\t\tceil of:"; cin>>i;
                cout<<"\t\t=\a"<<ceil(i)<<endl;
                //cout<<"\t\tCeil("<<i<<")=\a"<<ceil(i)<<endl;
                roundup();
			break;

			case 'a':
                cout<<"\n\t\tAbsolute value of:"<<endl; cin>>i;
                cout<<"\t\t=\a"<<fabs(i)<<endl;
                //cout<<"\t\tAbsolute("<<i<<")=\a"<<fabs(i)<<endl;
                roundup();
			break;

            case 'x':
                //cout<<"Returning..."<<endl;
            break;

			default:
                //cout<<"\aIllegal character\n\n\n";
                cout<<"\a";
                goto reChoiceRoundup;
		}
	}





	void areaOf()
	{
	    float k,l;
        char m;

        cout<<"\n\t\t_____________"<<endl;
		cout<<"\t\t|Circle.....c\n\t\t|Rectangle..r\n\t\t|Triangle...t\n\t\t|Exit.......x"<<endl;

		reChoiceArea:
		cout<<"\t\tChoice:"; m=getche();
		switch(m)
		{
			case 'c':
                cout<<"\n\t\tRadius=";
                cin>>k;
                cout<<"\t\tArea of circle="<<(3.14*k*k)<<" unit square"<<endl;
                areaOf();
			break;

			case 'r':
                cout<<"\n\t\tHeight="; cin>>k;
                cout<<"\t\tWidth="; cin>>l;
                cout<<"\t\tArea of rectangle="<<(k*l)<<" unit square"<<endl;
                areaOf();
			break;

			case 't':
                cout<<"\n\t\tHeight="; cin>>k;
                cout<<"\t\tWidth="; cin>>l;
                cout<<"\t\tArea of triangle="<<(0.5*k*l)<<" unit square"<<endl;
                areaOf();
			break;

            case 'x':
                //cout<<"\t\tReturning..."<<endl;
            break;

			default:
                //cout<<"\aIllegal character\n\n\n";
                cout<<"\a";
                goto reChoiceArea;
		}
	}





	void factOf()
	{
	    int n,o;
        long int fact;

                cout<<"\n\t\tfactorial of:";
                cin>>n;
                fact=1;
                for(;n>0;n--)
                fact=fact*n;
                cout<<"\t\t="<<fact<<endl;
    }







int main()
{

	char pass1[12],pass2[12]="jamil";

	//cout<<"\n\t\tEnter password to proceed"<<endl;
	//cout<<"\t\t'''''''''''''''''''''''''"<<endl;

	rePassword:
	cout<<"\t\tPASSWORD:";      //<<endl;
	cout<<"\n\t\t******** "; cin>>pass1;

	if(strcmp(pass1,pass2)==0)
        {

			head:
			show();
			char x,y,z;
			reChoiceMain:
			cout<<"\t\tChoice:"; z=getche();

			switch(z)
			{

				case 'g':
                    again1:
                    general();
                    goto head;
				break;

				case 'l':
                    again2:
                    logOf();
                    goto head;
				break;

				case 't':
                    again3:
                    tri();
                    goto head;
				break;

				case 'p':
                    again4:
                    powerOf();
                    goto head;
				break;


				case 'r':
                    again6:
                    roundup();
                    goto head;
				break;

				case 'a':
                    again7:
                    areaOf();
                    goto head;
				break;

				case 'f':
                    again8:
                    factOf();
                    cout<<"\t\tWant once more?:";  cin>>x;
                    if(x=='y')
                    goto again8;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

                case 'x':
                    cout<<"\n\t\tTerminating, press any key."; //getch();
                break;

                default:
                    //cout<<"\aSorry! Illegal choice.\n\n\n";
                    cout<<"\a";
                    goto reChoiceMain;
			}
        }
	else
        {
            //cout<<"\t\tWrong Password, Plz Retype!!"<<endl;
            cout<<"\a";
            goto rePassword;
        }
        cout<<endl<<endl<<endl;
}
