#include<iostream>
using namespace std;

void start_game();
void end_game(int score);
int truefalse(int score);

int main()
{
    string input;
    cout<<"\n======================== WELCOME ========================"<<endl;
    cout<<"IF YOU WANT TO PLAY GAME THEN ENTER 'play' TO START: ";
    cin>>input;

    if(input=="play")
        start_game();
    else
        {
            cout<<"\n\tNO PROBLEM, If you don't want to PLAY."<<endl;
            cout<<"\tTHANK YOU"<<endl;
        }
}



void start_game()
{
    char ans;
    int score=0;

//cout<<"\n***************************************************************";
    cout<<"\n\n\nQ1) Who is the current current president of PAKISTAN:"<<endl;
    cout<<"   a) Nawaz Sharif"<<endl;
    cout<<"   b) Fazal Rahman"<<endl;
    cout<<"   c) Imran Khan"<<endl;
    cout<<"   d) Haider Hoti"<<endl;

    cout<<"\nPlease ENTER 'a' 'b' 'c' or 'd': ";
    cin>>ans;
    if(ans == 'c')
        {
        cout<<"(RIGHT)"<<endl;
        score+=15;
        }
    else
        {
        cout<<"(WRONG)"<<endl;
        }
// cout<<"\n***************************************************************";
    cout<<"\n\n\nQ2) How much is 133 + 134:"<<endl;
    cout<<"   a) 245"<<endl;
    cout<<"   b) 276"<<endl;
    cout<<"   c) 167"<<endl;
    cout<<"   d) 267"<<endl;

    cout<<"\nPlease ENTER 'a' 'b' 'c' or 'd': ";
    cin>>ans;
    if(ans == 'd')
        {
        cout<<"(RIGHT)"<<endl;
        score+=15;
        }
    else
        {
        cout<<"(WRONG)"<<endl;
        }
//cout<<"\n***************************************************************";

    cout<<"\n\n\nQ3) Who is the current CEO of Google:"<<endl;
    cout<<"   a) Bill Gates"<<endl;
    cout<<"   b) Sundar Pichai"<<endl;
    cout<<"   c) Suleman"<<endl;
    cout<<"   d) Donald Trump"<<endl;

    cout<<"\nPlease ENTER 'a' 'b' 'c' or 'd': ";
    cin>>ans;
    if(ans == 'b')
        {
        cout<<"(RIGHT)"<<endl;
        score+=15;
        }
    else{
        cout<<"(WRONG)"<<endl;
        }
//cout<<"\n***************************************************************";

    cout<<"\n\n\nQ4) Who was the previous MINISTER of Information:"<<endl;
    cout<<"   a) None"<<endl;
    cout<<"   b) Salim Safi"<<endl;
    cout<<"   c) Ishaq Dar"<<endl;
    cout<<"   d) Chaudhry Nisar"<<endl;

    cout<<"\nPlease ENTER 'a' 'b' 'c' or 'd': ";
    cin>>ans;
    if(ans == 'a')
        {
        cout<<"(RIGHT)"<<endl;
        score+=15;
        }
    else
        {
        cout<<"(WRONG)"<<endl;
        }
//cout<<"\n**************************************************************";

    cout<<"\n\n\nQ5) Which one is the CAPITAL of PAKISTAN:"<<endl;
    cout<<"   a) Lahore"<<endl;
    cout<<"   b) Karachi"<<endl;
    cout<<"   c) Peshawar"<<endl;
    cout<<"   d) None"<<endl;

    cout<<"\nPlease ENTER 'a' 'b' 'c' or 'd': ";
    cin>>ans;
    if(ans == 'd')
        {
        cout<<"(RIGHT)"<<endl;
        score+=15;
        }
    else
        {
        cout<<"(WRONG)"<<endl;
        }
//cout<<"\n**************************************************************";

    cout<<"\n\n\nQ6) Who is the current CEO of MICROSOFT:"<<endl;
    cout<<"   a) Hillary Clinton"<<endl;
    cout<<"   b) Stephen"<<endl;
    cout<<"   c) Bill Gates"<<endl;
    cout<<"   d) Roe"<<endl;

    cout<<"\nPlease ENTER 'a' 'b' 'c' or 'd': ";
    cin>>ans;
    if(ans == 'c')
        {
        cout<<"(RIGHT)"<<endl;
        score+=15;
        }
    else
        {
        cout<<"(WRONG)"<<endl;
        }
//cout<<"\n**************************************************************";

    //score=truefalse(score);
    end_game(score);
}





void end_game(int score)
{
    cout<<"\n\n\n\t\tTHANKS FOR PLAYING"<<endl;
    cout<<"\t\tYOUR SCORE IS: "<<score<<"/90"<<endl;
cout<<"\t\t********************\n\n";

}

/*int truefalse(int score)
{
    cout<<"\n\n========================================================"<<endl;
    char choice;
    cout<<"\t\tPART B"<<endl;
    cout<<"Attempt all the questions, Mark 't' or 'f'."<<endl;
    cout<<"\n\nQ1) Nawaz Sharif is in landon. >>>>> ";  cin>>choice;
    if(choice == 't')
        {
        cout<<"(RIGHT)"<<endl;
        score+=10;
        }
    else
        cout<<"(WRONG)"<<endl;

        cout<<"\n\nQ2) Hazrat Mohd (saw) was born in 573 AD. >>>>> "; cin>>choice;
        if(choice == 'f')
        {
            cout<<"(RIGHT)"<<endl;
            score+=10;
        }
        else
            cout<<"(WRONG)"<<endl;

        return score;
}*/


