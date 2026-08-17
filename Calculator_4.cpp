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
		cout<<"\t\t| 1...General (+,-,*,/,%) |"<<endl;
		cout<<"\t\t| 2...Logrithmic\t  |"<<endl;
		cout<<"\t\t| 3...Trigonometric\t  |"<<endl;
		cout<<"\t\t| 4...Power\t\t  |"<<endl;
		cout<<"\t\t| 5...Round up\t\t  |"<<endl;
		cout<<"\t\t| 6...Area of\t\t  |"<<endl;
		cout<<"\t\t| 7...Factorial\t\t  |"<<endl;
		cout<<"\t\t| x...Terminate\t\t  |"<<endl;
		cout<<"\t\t\\=========================/"<<endl;

	}




	void general()
	{
	    char ch;
        float a,b;
		cout<<"\n\t\t1st value "; cin>>a; cout<<"\t\tOperator "; cin>>ch; cout<<"\t\t2nd value "; cin>>b;

		switch(ch)
		{
			case '+':
			cout<<"\t\t"<<a<<"+"<<b<<"=\a"<<a+b<<endl;
			general();
			break;

			case '-':
			cout<<"\t\t"<<a<<"-"<<b<<"=\a"<<a-b<<endl;
			general();
			break;

			case '*':
			cout<<"\t\t"<<a<<"*"<<b<<"=\a"<<a*b<<endl;
			general();
			break;

			case '/':
			if(b==0)
			{ cout<<"\n\t\t"<<"\aError! Division by zero"<<endl;
			general(); }
			else
			cout<<"\t\t"<<a<<"/"<<b<<"=\a"<<a/b<<endl;
			general();
			break;

			case '%':
			cout<<"\t\tRemainder("<<a<<"/"<<b<<")=\a"<<fmod(a,b)<<endl;
			general();
			break;

			case 'x':
                cout<<"Returning..."<<endl;
                break;

		default:
		cout<<"\aIllegal operator!"<<endl;

		}

	}






	void logof()
	{
        float c;
        char d;
		cout<<"\n\t\tGeneral log ->g\n\t\tNatural log ->n\n\t\tExit -------->x"<<endl;
		cout<<"\t\tChoice:"; cin>>d;
		switch(d)
		{
			case 'g':
            //cout<<"\nEnter value:"<<endl;
            //cin>>c;
			cout<<"\t\tG. log of "; cin>>c;
			cout<<"\t\t=\a"<<setprecision(2)<<log10(c)<<endl;
			logof();
			break;

			case 'n':
            //cout<<"\nEnter value:"<<endl;
            //cin>>c;
			cout<<"\t\tN. log of "; cin>>c;
			cout<<"\t\t=\a"<<setprecision(2)<<log(c)<<endl;
			logof();
			break;

			case 'x':
            cout<<"\t\tReturning..."<<endl;
            break;

			default:
			cout<<"\aIllegal character!"<<endl;
		}
	}






	void tri()
	{
        int e;
        char f;

		cout<<"\n\t\tSin--->s  Cos--->c  Tan--->t\n\t\tSinh-->i  Cosh-->o  Tanh-->a"<<
		"\n\t\tSin`1->n  Cos`1->e  Tan`1->g\n\t\tExit ->x"<<endl;
		cout<<"\t\tChoice:"; cin>>f;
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
                cout<<"\t\tReturning..."<<endl;
            break;

			default:
			cout<<"\aIllegal character\n";
		}
	}




	void cube()
	{
        int u,v;
        int g;
        char h;

		cout<<"\n\t\tSquare----->s\n\t\tCube------->c\n\t\tExponent--->e\n\t\tSquareRoot->q\n\t\tPower------>p"<<endl;
		cout<<"\t\tChoice:";  cin>>h;
		switch(h)
		{
			case 's':
                cout<<"\n\t\tsquare of "; cin>>g;
                cout<<"\t\t"<<g<<"^2=\a"<<g*g<<endl;
                cube();
			break;

			case 'c':
                cout<<"\n\t\tcube of "; cin>>g;
                cout<<"\t\t"<<g<<"^3=\a"<<g*g*g<<endl;
                cube();
			break;

			case 'e':
                cout<<"\n\t\texponent of "; cin>>g;
                cout<<"\t\tExponent("<<g<<")=\a"<<setprecision(2)<<exp(g)<<endl;
                cube();
			break;

			case 'q':
                cout<<"\n\t\tsquare root of "; cin>>g;
                cout<<"\t\tSqrt("<<g<<")=\a"<<sqrt(g)<<endl;
                cube();
			break;

			//case 'p':
			//cout<<"Power10("<<g<<")=\a"<<pow10(g)<<endl;
            case 'p':
                cout<<"\n\t\tBase ";cin>>u;
                cout<<"\t\tPower ";cin>>v;
                cout<<"\t\t"<<u<<"^"<<v<<"=\a"<<pow(u,v)<<endl;
                cube();
			break;

			case 'x':
                cout<<"Returning..."<<endl;
            break;

			default:
			cout<<"\t\t\aIllegal character!\n\n\n";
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
                cout<<"\n\t\tfloor of "; cin>>i;
                cout<<"\t\t=\a"<<floor(i)<<endl;
                //cout<<"\t\tFloor("<<i<<")=\a"<<floor(i)<<endl;
                ceel();
			break;

			case 'c':
                cout<<"\n\t\tceil of "; cin>>i;
                cout<<"\t\t=\a"<<ceil(i)<<endl;
                //cout<<"\t\tCeil("<<i<<")=\a"<<ceil(i)<<endl;
                ceel();
			break;

			case 'a':
                cout<<"\n\t\tAbsolute value of "<<endl; cin>>i;
                cout<<"\t\t=\a"<<fabs(i)<<endl;
                //cout<<"\t\tAbsolute("<<i<<")=\a"<<fabs(i)<<endl;
                ceel();
			break;

            case 'x':
                cout<<"Returning..."<<endl;
            break;

			default:
			cout<<"\aIllegal character\n\n\n";
		}

	}





	void areaof()
	{
	    float k,l;
        char m;

		cout<<"\n\t\tArea of\n\t\tCircle---->c\n\t\tRectangle->r\n\t\tTriangle-->t\n\t\tExit -->x"<<endl;
		cout<<"\t\tChoice:"; cin>>m;
		switch(m)
		{
			case 'c':
                cout<<"\n\t\tRadius=";
                cin>>k;
                cout<<"\t\tArea (C)=\a"<<(3.14*k*k)<<" US"<<endl;
                areaof();
			break;

			case 'r':
                cout<<"\n\t\tHeight="; cin>>k;
                cout<<"\t\tWidth="; cin>>l;
                cout<<"\t\tArea (R)=\a"<<(k*l)<<" US"<<endl;
                areaof();
			break;

			case 't':
                cout<<"\n\t\tHeight="; cin>>k;
                cout<<"\t\tWidth="; cin>>l;
                cout<<"\t\tArea (T)=\a"<<(0.5*k*l)<<" US"<<endl;
                areaof();
			break;

            case 'x':
                cout<<"\t\tReturning..."<<endl;
            break;

			default:
                cout<<"\aIllegal character\n\n\n";
		}
	}





	void fac()
	{
	    int n,o;
        long int fact;

                cout<<"\n\t\tfactorial of ";
                cin>>n;
                fact=1;
                for(;n>0;n--)
                fact=fact*n;
                cout<<"\t\t="<<fact<<endl;
    }



int main()
{

	char pass1[12],pass2[12]="jamil";

	cout<<"\n\t\tEnter password to proceed"<<endl;
	cout<<"\t\t'''''''''''''''''''''''''"<<endl;
	pass:
	cout<<"\t\tPassword:"<<endl;
	cout<<"\t\t******** "; cin>>pass1;
	if(strcmp(pass1,pass2)==0)
        {

			head:
			show();
			char x,y,z;
			cout<<"\t\tchoice No:"; cin>>z;

			switch(z)
			{

				case '1':
                    again1:
                    general();
                    goto head;
				break;

				case '2':
                    again2:
                    logof();
                    goto head;
                    //cout<<"Want once more?:";  cin>>x;
                    //if(x=='y')
                    //goto again2;
                    //cout<<"Return to manu?:"; cin>>y;
                    //if(y=='y')
                    //goto head;
				break;

				case '3':
                    again3:
                    tri();
                    goto head;
				break;

				case '4':
                    again4:
                    cube();
                    goto head;
				break;


				case '5':
                    again6:
                    ceel();
                    goto head;
				break;

				case '6':
                    again7:
                    areaof();
                    goto head;
				break;

				case '7':
                    again8:
                    fac();
                    cout<<"\t\tWant once more?:";  cin>>x;
                    if(x=='y')
                    goto again8;
                    cout<<"Return to manu?:"; cin>>y;
                    if(y=='y')
                    goto head;
				break;

                case 'x':
                    cout<<"\t\tTerminating "; getch();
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
