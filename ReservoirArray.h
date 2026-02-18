//
// Created by Milena on 17.02.2026.
//

#ifndef RESERVOIR_09_02__RESERVOIRARRAY_H
#define RESERVOIR_09_02__RESERVOIRARRAY_H

#include "Reservoir.h"

class ReservoirArray {
private:
    Reservoir *arr;
    int size;

    void CopyFrom(const ReservoirArray& other);
public:
    ReservoirArray();
    explicit ReservoirArray(int sz);
    ReservoirArray(const ReservoirArray& other);
    ~ReservoirArray();

    ReservoirArray& operator=(const ReservoirArray& other);

    int getSize() const;


    void Add(const Reservoir& r);
    void Remove(int index);
    void PrintAll() const;

    void SaveToTextFile(const char* filename) const;
    void SaveToBinaryFile(const char* filename) const;

    Reservoir Get(int index) const;

};


#endif //RESERVOIR_09_02__RESERVOIRARRAY_H