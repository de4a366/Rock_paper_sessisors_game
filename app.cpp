#include <iostream>
#include <cmath>
#include <algorithm>
#include <random>

using namespace std;

char getplayerchoise()
{
    char choise;
    while (true)
    {
        cout << "Enter your choise : ";
        cin >> choise;
        if (choise == 'r' || choise =='p' ||choise == 's')
        {
            cout << choise << endl;
            return choise;
        }
        else 
        {
            cout << "Invalid choise " << endl;
        }
    }
}

char computerchoise()
{
    int r = rand() % 3;
    if (r == 0)
    {
        return 'r';
    }
    if (r == 1)
    {
        return 'p';
    }
    return 's';
}

string name_of_choise(char choise)
{
    if(choise == 'r')
    {
        return "Rock";
    }
    if(choise == 'p')
    {
        return "paper";
    }
    return "sessisors";
}

void rounds(int &countplayer ,int &countcomp)
{
    char player = getplayerchoise();
    char comp = computerchoise();
    cout << "your choise : " << name_of_choise(player)
    <<"\nComputer choise : "<<name_of_choise(comp)<<endl;
    if (player == comp)
    {
        cout << "Tie\n";
    }
    else if ((player == 'r' && comp == 's') || (player == 's' && comp == 'p') ||(player == 'p' && comp == 'r') )
    {
        cout << "you win this game \n";
        countplayer++;
    }
    else 
    {
        cout << "computer win this game \n";
        countcomp++;
    }
}

void diplayresult(int countplayer,int countcomp)
{
    cout << "----Final Result----\n";
    cout << "you win " << countplayer << " game \ncomputer win " << countcomp << " game\n";
    if (countplayer > countcomp)
    {
        cout << "you are the winner" << endl;
    }
    else if(countplayer < countcomp)
    {
        cout << "computer is the winner" << endl;
    }
}
int main()
{
        int countplayer = 0,countcomp = 0;
    int round;
    cout << "Enter number of rounds you want to play : ";
    cin >> round;
    cout << endl;
    while (round--)
    {
        rounds(countplayer, countcomp);
        cout << "rounds remain : " << round<<endl;
    }
    diplayresult(countplayer, countcomp);
    return 0;
}
