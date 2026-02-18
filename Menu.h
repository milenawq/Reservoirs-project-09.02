//
// Created by Milena on 18.02.2026.
//

#ifndef RESERVOIR_09_02__MENU_H
#define RESERVOIR_09_02__MENU_H

#include "ReservoirArray.h"

class Menu {
public:
    static void Show();
    static void AddReservoir(ReservoirArray& arr);
    static void PrintReservoirs(const ReservoirArray& arr);
    static void DeleteReservoir(ReservoirArray& arr);
    static void CompareArea(const ReservoirArray& arr);
    static void ShowAreaVolume(const ReservoirArray& arr);
    static void SaveText(const ReservoirArray& arr);
    static void SaveBinary(const ReservoirArray& arr);
};


#endif //RESERVOIR_09_02__MENU_H