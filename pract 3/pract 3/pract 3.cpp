// pract 3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "People.h"
#include "Man.h"
#include "Woman.h"

#include <string>
using namespace std;


int main()

{
    setlocale(0, "rus");
    Man ArrMan[250];
    int ManCounter = 0;

    Woman ArrWoman[250];
    int WomanCounter = 0;

    while (true)
    {
        cout << "" << endl;
        cout << "выберите действие\n 1-добавить человека\n 2-вывести список мужчин без жены и детей\n 3- выйти из программы" << endl;
        char answer[250];
        cin>>answer;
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


                Man man(TempName, "мужчина", married, children);

                ArrMan[ManCounter] = man;
                ManCounter++;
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


                Woman woman(TempName, "женщина", day, month, year);

                ArrWoman[WomanCounter] = woman;
                WomanCounter++;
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
            for (int i = 0; i < ManCounter; ++i) {
                if (!ArrMan[i].Merried && ArrMan[i].Kids_count == 0) {

                    cout << "фамилия: " << ArrMan[i].Surname << endl;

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

