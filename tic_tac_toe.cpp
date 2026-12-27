#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

char point[9] = {49, 50, 51, 52, 53, 54, 55, 56, 57};
bool already[10];
int last_move = 0;

class TicTacToe
{
private:
    string get_data;

public:
    void set_get_data(string);
    friend class editing;
    friend class play;
};

class display : public TicTacToe
{
public:
    void board();
    void startup();
    void note();
    void startGame();
    int edit_manu();
    void exit_func();
};

class Player
{
    string name[100];
    string first_player;
    string second_player;
    char player;

public:
    char player_2 = player;
    void set_first_player(string);
    void set_second_player(string);
    void set_player_will_play(char);
    string get_first_player();
    string get_second_player();
};

class editing : public Player
{
    string player_edit;
    int input;
    int edit;

public:
    void edit_data(char &player, bool &win);
};

class checkwin
{
    string get_data;

public:
    bool check_win(char player);
};

class play : public TicTacToe
{
    string name_1st, name_2nd, num;
    char player_choice;

public:
    // ing player;

    play();
};

int main()
{
    play play_;
}

void display ::note()
{
    cout << "$$$$$         $$                    $$       " << endl;
    cout << "$$  $$        $$                    $$        " << endl;
    cout << "$$   $$       $$                    $$        " << endl;
    cout << "$$    $$      $$                    $$        " << endl;
    cout << "$$     $$     $$     $$$$$$     $$$$$$$$$$$   $$$$$$$   " << endl;
    cout << "$$      $$    $$  $$$      $$$      $$       $$$   $$$      " << endl;
    cout << "$$       $$   $$  $$$      $$$      $$       $$$$$$$$         " << endl;
    cout << "$$        $$  $$  $$$      $$$      $$       $$$         " << endl;
    cout << "$$         $$$$$     $$$$$$         $$        $$$$$$$$       " << endl;

    cout << endl
         << endl
         << "\t\t\t\tWhen game starts you can exit the game or edit the game " << endl;
    cout << "\t\t\t\t\t     For exit just write (Exit)" << endl;
    cout << "\t\t\t\t\t     For edit just write (Edit)" << endl;

    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;

    cout << " \t\t\t\t\t Press Enter to Proceed " << endl;
    system("pause");
    system("cls");
}

void display ::startGame()
{
    cout << "$$$$$$$$$$$$$$$                      $$$$$$$$$$$$$$$                              $$$$$$$$$$$$$$$        " << endl;
    cout << "      $$       *                           $$                                           $$              " << endl;
    cout << "      $$      * *                          $$                                           $$              " << endl;
    cout << "      $$       *                           $$                                           $$              " << endl;
    cout << "      $$      $$      $$$$$$               $$       $$$$$$            $$$$$$            $$        $$$$$$        $$$$$$$   " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$       $$$                 $$     $$$      $$$    $$$   $$$      " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$       $$$                 $$     $$$      $$$    $$$$$$$$         " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$$      $$$                 $$     $$$      $$$    $$$         " << endl;
    cout << "      $$      $$      $$$$$$               $$       $$$$$$$  $$$$     $$$$$$            $$        $$$$$$        $$$$$$$$       " << endl;

    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;

    cout << " \t\t\t\t\t Developed by: Yasir Naeem (425)" << endl;
    cout << " \t\t\t\t\t Press Enter to Proceed " << endl;
    system("pause");

    system("cls");
}

void display ::board()
{
    cout << "\n";
    cout << "\t\t\t\t\t" << point[0] << " | " << point[1] << " | " << point[2] << "\n";
    cout << "\t\t\t\t\t"
         << "---------\n";
    cout << "\t\t\t\t\t" << point[3] << " | " << point[4] << " | " << point[5] << "\n";
    cout << "\t\t\t\t\t"
         << "---------\n";
    cout << "\t\t\t\t\t" << point[6] << " | " << point[7] << " | " << point[8] << "\n";
    cout << "\n";
}

void display ::startup()
{
    cout << "\t\t\t-----------------------------------------------------------------------" << endl;

    cout << "\t\t\t\t\t"
         << "        Welcome to Tic-Tac-Toe! " << endl;
    cout << "\t\t\t-----------------------------------------------------------------------" << endl;
}

bool checkwin ::check_win(char player)
{
    for (int i = 0; i < 9; i += 3)
    {
        if (point[i] == player && point[i + 1] == player && point[i + 2] == player)
        {
            return true;
        }
    }

    for (int i = 0; i < 3; i++)
    {
        if (point[i] == player && point[i + 3] == player && point[i + 6] == player)
        {
            return true;
        }
    }
    // Check diagonals
    if (point[0] == player && point[4] == player && point[8] == player)
    {
        return true;
    }
    if (point[2] == player && point[4] == player && point[6] == player)
    {
        return true;
    }
    // No win condition
    return false;
}

void Player::set_second_player(string name1)
{
    second_player = name1;
}

void Player::set_first_player(string name2)
{
    first_player = name2;
}

void Player ::set_player_will_play(char choice)
{
    player = choice;
}

void TicTacToe ::set_get_data(string data)
{
    get_data = data;
}

void editing ::edit_data(char &player, bool &win)
{
    display d2;
    checkwin c2;
here_2:
    edit = d2.edit_manu();
    string player_name;

    switch (edit)
    {
    case 1:
        cout << "Which player you want to change name? ";
        cout << "1st Player? \n2nd Player?";
        cin >> player_edit;
        if (player_edit == "1st" || player_edit == "1")
        {
            cout << "Enter 1st Player Name again ";
            cin >> player_name;
            set_first_player(player_name);
        }
        else if (player_edit == "2nd" || player_edit == "2")
        {
            cout << "Enter 2nd Player Name again ";
            cin >> player_name;
            set_second_player(player_name);
        }
        break;

    case 2:
        if (last_move == 0)
        {
            cout << "No move to undo" << endl;
            break;
        }
        input = last_move;
        point[input - 1] = input + 48;
        already[input] = true;
        last_move = 0;
        d2.board();
        win = c2.check_win(player);
        player = (player == 'X') ? 'O' : 'X';
        break;

    case 3:
        cout << "Nothing is changed" << endl;
        break;

    default:
        cout << "inavlid input ";
        goto here_2;
    }
}

int display ::edit_manu()
{
    int option;
    cout << "What u want to edit?" << endl;
    cout << "1. Player Name " << endl;
    cout << "2. last move " << endl;
    cout << "3. you don't want to change " << endl;
    cin >> option;

    return option;
}

void display ::exit_func()
{
    exit(0);
}

string Player ::get_first_player()
{
    return first_player;
}

string Player ::get_second_player()
{
    return second_player;
}

play ::play()
{

    Player p;
    editing e;
    display d;
    checkwin c;

    d.startGame();
    d.note();

    do
    {
        for (int i = 0; i < 9; i++)
            point[i] = i + 49;
        last_move = 0;

        d.startup();
        d.board();

        bool win;

        for (int i = 0; i < 10; ++i)
            already[i] = true;

        cout << "Enter 1st Player Name  ";
        cin >> name_1st;
        p.set_first_player(name_1st);
        e.set_first_player(name_1st);

        cout << "Enter 2nd Player Name  ";
        cin >> name_2nd;
        p.set_second_player(name_2nd);
        e.set_second_player(name_2nd);

    here_3:
        cout << "Which Player 1st Enter you (X , O) ?";
        cin >> player_choice;

        if (player_choice != 'X' && player_choice != 'O')
        {
            cout << " invalid input. Enter Again  " << endl;
            goto here_3;
        }
        else
        {
            p.set_player_will_play(player_choice);
        }

        char player_choice_2 = player_choice;
        string player_name_change = name_1st;

        while (true)
        {
        here:
            cout << "Player " << player_name_change << " ( " << player_choice << " ) turn. Enter a number from 1 to 9: ";
            cin >> num;
            if (num == "exit" || num == "Exit")
            {
                d.exit_func();
            }
            else if (num == "edit" || num == "Edit")
            {
                e.edit_data(player_choice, win);
                name_1st = e.get_first_player();
                name_2nd = e.get_second_player();
                p.set_first_player(name_1st);
                p.set_second_player(name_2nd);
                player_name_change = (player_choice == player_choice_2) ? name_1st : name_2nd;
                goto here;
            }

            if (num.length() != 1 || num[0] < '0' || num[0] > '9')
            {
                cout << "Invalid number. Try again." << endl;
                goto here;
            }

            int input = stoi(num);

            if (input > 0 && input <= 9)
            {
                if (!already[input])
                {
                    cout << "That cell is already occupied. Please try again. " << endl;
                    goto here;
                }

                else
                {
                    for (int i = 1; i <= 9; i++)
                    {

                        if (input == i && already[input])
                        {
                            system("cls");
                            point[input - 1] = player_choice;
                            already[input] = false;
                            last_move = input;
                            d.board();
                            win = c.check_win(player_choice);
                        }
                    }
                }

                if (win)
                {
                    if (player_choice == player_choice_2)
                    {
                        cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                        cout << "\t\t\t\t\t\t\t" << p.get_first_player() << " is win " << endl;
                        cout
                            << "\t\t\t-----------------------------------------------------------------------" << endl;
                    }
                    else
                    {
                        cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                        cout << "\t\t\t\t\t\t\t" << p.get_second_player() << " is win " << endl;
                        cout
                            << "\t\t\t-----------------------------------------------------------------------" << endl;
                    }

                    break;
                }

                bool draw = true;
                for (int i = 1; i <= 9; i++)
                {
                    if (already[i])
                        draw = false;
                }

                if (draw)
                {
                    cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                    cout << "\t\t\t\t\t\t\t Match is draw " << endl;
                    cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                    break;
                }

                player_choice = (player_choice == 'X') ? 'O' : 'X';
                player_name_change = (player_name_change == name_1st) ? name_2nd : name_1st;
            }
            else
            {
                cout << "Invalid number. Try again." << endl;
            }
        }
    } while (true);
}
