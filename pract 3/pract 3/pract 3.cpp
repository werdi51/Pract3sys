// pract 3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "People.h"
#include "Man.h"
#include "Woman.h"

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
    
    cout << "выберите действие\n 1-добавить человека\n 2-вывести список мужчин без жены и детей\n 3- выйти из программы";
    char answer[250];
    cin.getline(answer, 250);
    int choise = atoi(answer);
    
   switch (choise)
   {
   case 1:
   {
       cout << "Введите имя человека";
       string TempName;
       cin >> TempName;
       cout << "выберите пол человека\n 1-Мужской\n 2-Женский";
       int choise;
       cin >> choise;
       switch (choise)
       {
       case 1:
       {
           bool married = false;
           cout << "Женат ли ваш мужчина?\n 1-Да\n 2-Нет";
           int MarriedChoise;
           cin>> MarriedChoise;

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
           }
           }
           cout << "Сколько детей у вашего мужчины?";
           int children;
           cin >> children;

           Man man
               
       }
       
       case 2:
       {
           break;
       }

       default:
       {

           break;
       }
          
       }
       break;
   }

   case 2:
   {

       break;
   }
   case 3:
   {
       break;
   }
   default:
   {
       break;
   }
    }




    }
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
