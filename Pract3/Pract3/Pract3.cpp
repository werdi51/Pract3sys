
#include <iostream>
#include <string>
using namespace std;

union PersonPol {
    struct Man
    {
        bool married;
        int kids_count;
    } Man;
    struct Woman
    {
        int Day;
        int Month;
        int Year;
    }Woman;
};
struct Person
{
    string Surname;
    char pol;
    PersonPol info;
};
int main()

{
    setlocale(0, "rus");
    Person People[250];
    int PeopleCounter = 0;

    //Man ArrMan[250];
    //int ManCounter = 0;

    //Woman ArrWoman[250];
    //int WomanCounter = 0;

    while (true)
    {
        cout << "" << endl;
        cout << "выберите действие\n 1-добавить человека\n 2-вывести список мужчин без жены и детей\n 3- выйти из программы" << endl;
        char answer[250];
        cin >> answer;
        int choise = atoi(answer);

        switch (choise)
        {
        case 1:
        {
            cout << "Введите имя человека" << endl;
            string TempName;
            cin >> TempName;
            cout << "выберите пол человека\n 1-Мужской\n 2-Женский" << endl;
            int Pol_people;
            cin >> Pol_people;
            switch (Pol_people)
            {
            case 1:
            {
                bool married = false;
                cout << "Женат ли ваш мужчина?\n 1-Да\n 2-Нет" << endl;
                int MarriedChoise;
                cin >> MarriedChoise;



                switch (MarriedChoise)
                {
                case 1:
                {
                    married = true;
                    break;
                }
                case 2:
                {
                    married = false;
                    break;

                }
                default:
                {
                    cout << "Такого числа нет" << endl;
                    break;
                }
                }
                cout << "Сколько детей у вашего мужчины?" << endl;
                int children;
                cin >> children;


                //Man man(TempName, "мужчина", married, children);

                //ArrMan[ManCounter] = man;
                //ManCounter++;
                People[PeopleCounter].Surname = TempName;
                People[PeopleCounter].pol = 'М';
                People[PeopleCounter].info.Man.married = married;
                People[PeopleCounter].info.Man.kids_count = children;

                PeopleCounter++;

                cout << "" << endl;
                break;
            }
            case 2:
            {
                cout << "введите день рождения женщины" << endl;
                int day;
                cin >> day;

                cout << "введите месяц рождения женщины" << endl;
                int month;
                cin >> month;

                cout << "введите год рождения вашей женщины" << endl;
                int year;
                cin >> year;


                /* Woman woman(TempName, "женщина", day, month, year);

                 ArrWoman[WomanCounter] = woman;
                 WomanCounter++;*/

                People[PeopleCounter].Surname = TempName;
                People[PeopleCounter].pol = 'Ж';
                People[PeopleCounter].info.Woman.Day = day;
                People[PeopleCounter].info.Woman.Month = month;
                People[PeopleCounter].info.Woman.Year = year;

                PeopleCounter++;

                cout << "" << endl;
                break;
            }

            default:
            {
                cout << "" << endl;
                cout << "такого выбора нет повторите попытку:" << endl;
                break;
            }

            }
            break;
        }

        case 2:
        {
            cout << "" << endl;
            cout << "Мужчины без жены и детей:" << endl;
            cout << "" << endl;
            for (int i = 0; i < PeopleCounter; ++i) {
                if (People[i].pol == 'М' && !People[i].info.Man.married && People[i].info.Man.kids_count < 1) {

                    cout << "фамилия: " << People[i].Surname << endl;

                }

            }
            break;
        }
        case 3:
        {
            return 0;
        }
        default:
        {
            cout << "" << endl;
            cout << "такого выбора нет повторите попытку:" << endl;
            break;
        }





        }
    }
}

