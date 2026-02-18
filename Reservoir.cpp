//
// Created by Milena on 17.02.2026.
//
#include "Reservoir.h"
#include <iostream>
#include <cstring>
using namespace std;

void Reservoir::CopyFrom(const Reservoir &r) {
    name = new char[strlen(r.name) + 1];
    strcpy(name, r.name);
    type = new char[strlen(r.type) + 1];
    strcpy(type, r.type);

    width = r.width;
    length = r.length;
    maxDepth = r.maxDepth;
}

Reservoir::Reservoir() {
    name = new char[8]{ "Unknown" };
    type = new char[8]{ "Unknown" };
    width = 0;
    length = 0;
    maxDepth = 0;
}

Reservoir::Reservoir(const char *nm) {
    name = new char[strlen(nm) + 1];
    strcpy(name, nm);
    type = new char[8]{ "Unknown" };
    width = 0;
    length = 0;
    maxDepth = 0;
}

Reservoir::Reservoir(const char *nm, const char *tp, double wd, double len, double maxD) {
    name = new char[strlen(nm) + 1];
    strcpy(name, nm);

    type = new char[strlen(tp) + 1];
    strcpy(type, tp);

    width = wd;
    length = len;
    maxDepth = maxD;
}

Reservoir::Reservoir(const Reservoir &r) {
    CopyFrom(r);
}

Reservoir::~Reservoir() {
    delete[] name;
    delete[] type;
}

Reservoir & Reservoir::operator=(const Reservoir &r) {
    if (this == &r)
        return *this;

    delete[] name;
    delete[] type;

    CopyFrom(r);
    return *this;
}

const char * Reservoir::GetName() const {
    return name;
}

const char * Reservoir::GetType() const {
    return type;
}

double Reservoir::GetWidth() const {
    return width;
}

double Reservoir::GetLength() const {
    return length;
}

double Reservoir::GetMaxDepth() const {
    return maxDepth;
}

void Reservoir::SetName(const char *nm) {
    if (strlen(nm) > 25)
        return;

    delete[] name;
    name = new char[strlen(nm) + 1];
    strcpy(name, nm);
}

void Reservoir::SetType(const char *tp) {
    if (strlen(tp) > 25)
        return;

    delete[] type;
    type = new char[strlen(tp) + 1];
    strcpy(type, tp);
}

void Reservoir::SetWidth(double wd) {
    if (wd < 0)
        return;
    width = wd;
}

void Reservoir::SetLength(double len) {
    if (len < 0)
        return;
    length = len;
}

void Reservoir::SetMaxDepth(double maxD) {
    if (maxD < 0)
        return;
    maxDepth = maxD;
}

void Reservoir::Output() const {
    cout << "Назва: " << name << endl;
    cout << "Тип: " << type << endl;
    cout << "Ширина: " << width << endl;
    cout << "Довжина: " <<  length << endl;
    cout << "Максимальна глибина: " <<  maxDepth << endl;
}

double Reservoir::getArea() const {
    return width * length;
}

double Reservoir::getVolume() const {
    return width * length * maxDepth;
}

bool Reservoir::isSameType(const Reservoir &other) const {
    return strcmp(type, other.type) == 0;
}

bool Reservoir::isAreaGreater(const Reservoir &other) const {
    return getArea() > other.getArea();
}














