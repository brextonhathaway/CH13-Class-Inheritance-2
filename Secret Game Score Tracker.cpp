// Secret Game Score Tracker.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

class Game
{
    private:
        int score;
    public:
        void setScore(int score_value)
        {
            score = score_value;
        }
        int getScore()
        {
            return score;
        }
};

class Player : public Game
{
    private:
        string name;
    public:
        void setName(string name_value)
        {
            name = name_value;
        }
        void displayResults()
        {
            cout << "-----Game Result-----" << endl;
            cout << "Player: " << name << endl;
            cout << "Score: " << getScore() << endl;
            if (getScore() >= 80)
            {
                cout << "Level: Winner Zone" << endl;
            }
            else
            {
                cout << "Level: Keep Practicing" << endl;
            }
        }
};

int main()
{
    Player object;
    string input_name;
    int input_score;

    cout << "Enter player name: ";
    getline(cin, input_name);

    cout << "Enter score: ";
    cin >> input_score;

    object.setName(input_name);
    object.setScore(input_score);
    object.displayResults();

    return 0;
}