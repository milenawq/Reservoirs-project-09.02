//
// Created by Milena on 18.02.2026.
//
#include "Menu.h"
#include <iostream>
using namespace std;

void Menu::Show()
{
    system("cls");
    cout << "============ MENU ============\n";
    cout << "1. Додати водойму\n";
    cout << "2. Показати всі водойми\n";
    cout << "3. Видалити водойму\n";
    cout << "4. Порівняти площу двох водойм\n";
    cout << "5. Показати площу і об'єм водойми\n";
    cout << "6. Зберегти у текстовий файл\n";
    cout << "7. Зберегти у бінарний файл\n";
    cout << "0. Вихід\n";
    cout << "=============================\n";
}

void Menu::AddReservoir(ReservoirArray& arr)
{
    system("cls");

    char name[50];
    char type[50];
    double w, l, d;

    cin.ignore();

    cout << "Назва водойми: ";
    cin.getline(name, 50);

    cout << "Тип (море/озеро/ставок/басейн): ";
    cin.getline(type, 50);

    cout << "Ширина: ";
    cin >> w;

    cout << "Довжина: ";
    cin >> l;

    cout << "Макс глибина: ";
    cin >> d;

    Reservoir r(name, type, w, l, d);
    arr.Add(r);

    cout << "\nУспішно додано!\n";
    system("pause");
}

void Menu::PrintReservoirs(const ReservoirArray& arr)
{
    system("cls");
    arr.PrintAll();
    system("pause");
}

void Menu::DeleteReservoir(ReservoirArray& arr)
{
    system("cls");

    int index;
    cout << "Введіть номер водойми для видалення: ";
    cin >> index;

    arr.Remove(index - 1);

    cout << "Видалено!\n";
    system("pause");
}

void Menu::CompareArea(const ReservoirArray& arr)
{
    system("cls");
    int a, b;
    cout << "Введіть № першої водойми: ";
    cin >> a;
    cout << "Введіть № другої водойми: ";
    cin >> b;

    if (a <= 0 || b <= 0 || a > arr.getSize() || b > arr.getSize()) {
        cout << "Невірний номер!\n";
        system("pause");
        return;
    }

    Reservoir r1 = arr.Get(a - 1);
    Reservoir r2 = arr.Get(b - 1);

    if (!r1.isSameType(r2))
        cout << "Водойми різного типу!\n";
    else if (r1.isAreaGreater(r2))
        cout << "Перша більша.\n";
    else
        cout << "Друга більша.\n";

    system("pause");
}

void Menu::ShowAreaVolume(const ReservoirArray& arr)
{
    system("cls");
    int index;
    cout << "Введіть номер водойми: ";
    cin >> index;

    if (index <= 0 || index > arr.getSize()) {
        cout << "Невірний номер!\n";
        system("pause");
        return;
    }

    Reservoir r = arr.Get(index - 1);
    cout << "\nПлоща поверхні: " << r.getArea() << endl;
    cout << "Приблизний об'єм: " << r.getVolume() << endl;

    system("pause");
}

void Menu::SaveText(const ReservoirArray& arr)
{
    char filename[100];
    cin.ignore();
    cout << "Введіть назву файлу для збереження: ";
    cin.getline(filename, 100);
    arr.SaveToTextFile(filename);
    cout << "Збережено у текстовий файл!\n";
    system("pause");
}

void Menu::SaveBinary(const ReservoirArray& arr)
{
    char filename[100];
    cin.ignore();
    cout << "Введіть назву бінарного файлу: ";
    cin.getline(filename, 100);
    arr.SaveToBinaryFile(filename);
    cout << "Збережено у бінарний файл!\n";
    system("pause");
}