//
// Created by Milena on 17.02.2026.
//
#include "ReservoirArray.h"
#include <iostream>
#include <fstream>
using namespace std;

void ReservoirArray::CopyFrom(const ReservoirArray &other) {
    size = other.size;

    if (size > 0) {
        arr = new Reservoir[size];
        for (int i = 0; i < size; i++)
            arr[i] = other.arr[i];
    } else {
        arr = nullptr;
    }
}

ReservoirArray::ReservoirArray() {
    size = 0;
    arr = nullptr;
}

ReservoirArray::ReservoirArray(int sz) {
    if (sz > 0) {
        arr = new Reservoir[sz];
        size = sz;
    } else {
        arr = nullptr;
        size = 0;
    }
}

ReservoirArray::ReservoirArray(const ReservoirArray &other) {
    CopyFrom(other);
}

ReservoirArray::~ReservoirArray() {
    delete[] arr;
}

ReservoirArray & ReservoirArray::operator=(const ReservoirArray &other) {
    if (this == &other)
        return *this;

    delete[] arr;
    CopyFrom(other);
    return *this;
}

int ReservoirArray::getSize() const {
    return size;
}

void ReservoirArray::Add(const Reservoir &r) {
    Reservoir* temp = new Reservoir[size + 1];
    for (int i = 0; i < size; i++)
        temp[i] = arr[i];
    temp[size] = r;
    delete[] arr;
    arr = temp;
    size++;
}

void ReservoirArray::Remove(int index) {
    if (index < 0 || index >= size) return;

    Reservoir* temp = new Reservoir[size - 1];

    for (int i = 0; i < index; i++)
        temp[i] = arr[i];

    for (int i = index + 1; i < size; i++)
        temp[i - 1] = arr[i];

    delete[] arr;
    arr = temp;
    size--;
}

void ReservoirArray::PrintAll() const {
    for (int i = 0; i < size; i++) {
        cout << "Водойм №" << i + 1 << ":\n";
        arr[i].Output();
        cout << endl;
    }
}

void ReservoirArray::SaveToTextFile(const char *filename) const {
    ofstream fout(filename);
    if (!fout) return;
    for (int i = 0; i < size; i++) {
        fout << arr[i].GetName() << endl;
        fout << arr[i].GetType() << endl;
        fout << arr[i].GetWidth() << endl;
        fout << arr[i].GetLength() << endl;
        fout << arr[i].GetMaxDepth() << endl;
    }
    fout.close();
}

void ReservoirArray::SaveToBinaryFile(const char *filename) const {
    FILE* f = nullptr;
    f = fopen(filename, "wb");

    if (f == nullptr || arr == nullptr || size == 0)
        return;

    fwrite(&size, sizeof(int), 1, f);

    int len;

    for (int i = 0; i < size; i++) {
        len = strlen(arr[i].GetName()) + 1;
        fwrite(&len, sizeof(int), 1, f);
        fwrite(arr[i].GetName(), sizeof(char), len, f);

        len = strlen(arr[i].GetType()) + 1;
        fwrite(&len, sizeof(int), 1, f);
        fwrite(arr[i].GetType(), sizeof(char), len, f);

        double wd = arr[i].GetWidth();
        double ln = arr[i].GetLength();
        double md = arr[i].GetMaxDepth();

        fwrite(&wd, sizeof(double), 1, f);
        fwrite(&ln, sizeof(double), 1, f);
        fwrite(&md, sizeof(double), 1, f);
    }
    
    fclose(f);
}

Reservoir ReservoirArray::Get(int index) const {
    if (index < 0 || index >= size) {
        return Reservoir();
    }
    return arr[index];
}




