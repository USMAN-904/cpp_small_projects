#include<iostream>
using namespace std;
#include<math.h>
#include<iomanip>
#include<string.h>
#include<conio.h>




	 void show()
	{
		cout<<endl<<endl;
		cout<<"\t\t\t\t(WELCOME)"<<endl<<endl;
		cout<<"\t\t/*************************************\\"<<endl;
		cout<<"\t\t| 1---General (+,-,*,/,%)\t      |"<<endl;
		cout<<"\t\t| 2---Logrithmic\t\t      |"<<endl;
		cout<<"\t\t| 3---Trigonometric\t\t      |"<<endl;
		cout<<"\t\t| 4---Square,Cube,Exponent,Squareroot |"<<endl;
		cout<<"\t\t| 5---Power function\t\t      |"<<endl;
		cout<<"\t\t| 6---Floor,Ceil,Absolute\t      |"<<endl;
		cout<<"\t\t| 7---Area of...\t\t      |"<<endl;
		cout<<"\t\t| 8---Factorial of\t\t      |"<<endl;
		cout<<"\t\t\\*************************************/"<<endl;

	}

	void power()
	{
                int u,v;
                cout<<"\t\t  Enter:\n\t\t\tBase\n\t\t\t&\n\t\t\tPower"<<endl<<endl;
                cin>>u>>v;
                cout<<"\t\t"<<u<<"^"<<v<<"=\a"<<pow(u,v)<<endl<<endl<<endl;
	}



	void general()
	{
	    char ch;
        float a,b;
		cout<<"\t\t  Enter:\n\t\t\tFirst Value\n\t\t\tOperator &\n\t\t\tSecond Value"<<endl<<endl;
		cin>>a>>ch>>b;
		switch(ch)
		{
			case '+':
			cout<<"\n\t\t"<<a<<"+"<<b<<"=\a"<<a+b<<endl<<endl<<endl;
			break;

			case '-':
			cout<<"\n\t\t"<<a<<"-"<<b<<"=\a"<<a-b<<endl<<endl<<endl;
			break;

			case '*':
			cout<<"\n\t\t"<<a<<"*"<<b<<"=\a"<<a*b<<endl<<endl<<endl;
			break;

			case '/':
			if(b==0)
			cout<<"\n\t\t"<<"\aError! Division by zero"<<endl<<endl<<endl;
			else
			cout<<"\n\t\t"<<a<<"/"<<b<<"=\a"<<a/b<<endl<<endl<<endl;
			break;

			case '%':
			cout<<"\n\t\tRemainder("<<a<<"/"<<b<<")=\a"<<fmod(a,b)<<endl<<endl<<endl;
			break;

		default:
		cout<<"\aIllegal operator!"<<endl<<endl<<endl;

		}

	}






	void logof()
	{
        float c;
        char d;
		cout<<"\n\t\tGeneral log->(g)\n\t\tNatural log->(n)"<<endl;
		cout<<"\t\tChoice:"; cin>>d;
		switch(d)
		{
			case 'g':
            cout<<"\nEnter value:"<<endl;
            cin>>c;
			cout<<"\n\t\tG-log("<<c<<")=\a"<<setprecision(2)<<log10(c)<<endl<<endl<<endl;
			break;

			case 'n':
            cout<<"\nEnter value:"<<endl;
            cin>>c;
			cout<<"\n\t\tN-log("<<c<<")=\a"<<setprecision(2)<<log(c)<<endl<<endl<<endl;
			break;

			default:
			cout<<"\aIllegal character!"<<endl<<endl<<endl;
		}
	}






	void tri()
	{
        int e;
        char f;

		cout<<"\t\tSin--->(s)\n\t\tCos--->(c)\n\t\tTan--->(t)\n\t\tSinh-->(i)\n\t\tCosh-->(o)\n\t\tTanh-->(a)"<<
		"\n\t\tSin`1->(n)\n\t\tCos`1->(e)\n\t\tTan`1->(g)"<<endl;
		cout<<"\t\tChoice:"; cin>>f;
		switch(f)
		{
			case 's':
            cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tSin("<<e<<")=\a"<<setprecision(1)<<(sin(e))<<endl<<endl<<endl;
			break;

			case 'c':
            cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tCos("<<e<<")=\a"<<setprecision(1)<<(cos(e))<<endl<<endl<<endl;
			break;

			case 't':
			cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tTan("<<e<<")=\a"<<setprecision(1)<<(tan(e))<<endl<<endl<<endl;
			break;

			case 'i':
			cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tSinh("<<e<<")=\a"<<setprecision(1)<<(sinh(e))<<endl<<endl<<endl;
			break;

			case 'o':
			cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tCosh("<<e<<")=\a"<<setprecision(1)<<(cosh(e))<<endl<<endl<<endl;
			break;

			case 'a':
			cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tTanh("<<e<<")=\a"<<setprecision(1)<<(tanh(e))<<endl<<endl<<endl;
			break;

			case 'n':
			cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tSin`1("<<e<<")=\a"<<setprecision(1)<<(asin(e))<<endl<<endl<<endl;
			break;

			case 'e':
			cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tCos`1("<<e<<")=\a"<<setprecision(1)<<(acos(e))<<endl<<endl<<endl;
			break;

			case 'g':
			cout<<"\nEnter value:"<<endl; cin>>e;
			cout<<"\n\t\tTan`1("<<e<<")=\a"<<setprecision(1)<<(atan(e))<<endl<<endl<<endl;

			default:
			cout<<"\aIllegal character\n";
		}
	}






	void cube()
	{
        int g;
        char h;

		cout<<"\t\tSquare----->(s)\n\t\tCube------->(c)\n\t\tExponent--->(e)\n\t\tSquareRoot->(q)"<<endl;
		cout<<"\t\tChoice:";  cin>>h;
		switch(h)
		{
			case 's':
			cout<<"Enter value:"<<endl; cin>>g;
			cout<<"\n\t\t"<<g<<"^2=\a"<<g*g<<endl<<endl<<endl;
			break;

			case 'c':
            cout<<"Enter value:"<<endl; cin>>g;
			cout<<"\n\t\t"<<g<<"^3=\a"<<g*g*g<<endl<<endl<<endl;
			break;

			case 'e':
            cout<<"Enter value:"<<endl; cin>>g;
			cout<<"\n\t\tExponent("<<g<<")=\a"<<setprecision(2)<<exp(g)<<endl<<endl<<endl;
			break;

			case 'q':
            cout<<"Enter value:"<<endl; cin>>g;
			cout<<"\n\t\tSqrt("<<g<<")=\a"<<sqrt(g)<<endl<<endl<<endl;
			break;

			//case 'p':
			//cout<<"Power10("<<g<<")=\a"<<pow10(g)<<endl<<endl<<endl;

			default:
			cout<<"\aIllegal character!\n\n\n";
		}
	}





	void ceel()
	{
	    float i;
        char j;

		cout<<"\n\t\tFloor---->f\n\t\tCeil----->c\n\t\tAbsolute->a"<<endl;
		cout<<"\t\tChoice:"; cin>>j;
		switch(j)
		{
			case 'f':
            cout<<"\nEnter value:"<<endl; cin>>i;
			cout<<"\n\t\tFloor("<<i<<")=\a"<<floor(i)<<endl<<endl<<endl;
			break;

			case 'c':
            cout<<"\nEnter value:"<<endl; cin>>i;
			cout<<"\n\t\tCeil("<<i<<")=\a"<<ceil(i)<<endl<<endl<<endl;
			break;

			case 'a':
            cout<<"\nEnter value:"<<endl; cin>>i;
			cout<<"\n\t\tAbsolute("<<i<<")=\a"<<fabs(i)<<endl<<endl<<endl;
			break;

			default:
			cout<<"\aIllegal character\n\n\n";
		}

	}





	void areaof()
	{
	    float k,l;
        char m;

		cout<<"\n\tArea of:\n\t\tCircle---->c\n\t\tRectangle->r\n\t\tTriangle-->t"<<endl;
		cout<<"\t\tChoice:"; cin>>m;
		switch(m)
		{
			case 'c':
			cout<<"Enter radius:"<<endl;
			cin>>k;
			cout<<"\n\t\tArea(C)=\a"<<(3.14*k*k)<<" u.s"<<endl<<endl<<endl;
			break;

			case 'r':
			cout<<"Enter height:"<<endl; cin>>k;
			cout<<"Enter width:"<<endl; cin>>l;
			cout<<"\n\t\tArea(R)=\a"<<(k*l)<<" u.s"<<endl<<endl<<endl;
			break;

			case 't':
			cout<<"Enter height:"<<endl; cin>>k;
			cout<<"Enter width:"<<endl; cin>>l;
			cout<<"\n\t\tArea(T)=\a"<<(0.5*k*l)<<" u.s"<<endl<<endl<<endl;
			break;

			default:
			cout<<"\aIllegal character\n\n\n";
		}
	}





	void fac()
	{
	    int n,o;
        long int fact;

                cout<<"\nEnter value:"<<endl;
                cin>>n;
                fact=1;
                for(;n>0;n--)
                fact=fact*n;
                cout<<"\n\t\tFactorial("<<n<<")=\a"<<fact<<endl<<endl<<endl;
    }



int main()
{

	char pass1[12],pass2[12]="jamil";

	cout<<"\nEnter password to proceed"<<endl;
	cout<<"*************************"<<endl;
	pass:
	cout<<"\n\t\tPassword:"<<endl;
	cout<<"\t\t********* "; cin>>pass1;
	if(strcmp(pass1,pass2)==0)
        {

			head:
			show();

			char x,y;
			int z;
			cout<<"\n\nEnter choice No:"<<endl;
		 	cin>>z;

			switch(z)
			{

				case 1:
                    again1:
                    general();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again1;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

				case 2:
                    again2:
                    logof();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again2;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

				case 3:
                    again3:
                    tri();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again3;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

				case 4:
                    again4:
                    cube();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again4;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

				case 5:
                    again5:
                    power();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again5;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

				case 6:
                    again6:
                    ceel();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again6;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

				case 7:
                    again7:
                    areaof();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again7;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

				case 8:
                    again8:
                    fac();
                    cout<<"Want once more?:";  cin>>x;
                    if(x=='y')
                    goto again8;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;


                default:
                    cout<<"\aSorry! Illegal choice.\n\n\n";

			}
        }
	else
        {
            cout<<"\t\tWrong Password, Plz Retype!!"<<endl;
            goto pass;
        }

        cout<<endl<<endl<<endl;
}
