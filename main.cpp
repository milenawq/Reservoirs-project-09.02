#include <iostream>
#include "Menu.h"
using namespace std;

int main()
{
    auto lang = "C++";

    ReservoirArray arr;
    int choice;

    do {
        Menu::Show();
        cout << "Виберіть пункт: ";
        cin >> choice;

        switch (choice)
        {
            case 1: Menu::AddReservoir(arr); break;
            case 2: Menu::PrintReservoirs(arr); break;
            case 3: Menu::DeleteReservoir(arr); break;
            case 4: Menu::CompareArea(arr); break;
            case 5: Menu::ShowAreaVolume(arr); break;
            case 6: Menu::SaveText(arr); break;
            case 7: Menu::SaveBinary(arr); break;
            case 0: cout << "Вихід\n"; break;
            default: cout << "Невірний пункт меню!\n";
                break;
        }

    } while (choice != 0);

    return 0;
}
