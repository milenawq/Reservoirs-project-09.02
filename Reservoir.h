//
// Created by Milena on 17.02.2026.
//

#ifndef RESERVOIR_09_02__RESERVOIR_H
#define RESERVOIR_09_02__RESERVOIR_H

class Reservoir {
private:
    char* name;
    char* type;
    double width;
    double length;
    double maxDepth;

    void CopyFrom(const Reservoir& r);
public:
    Reservoir();
    explicit Reservoir(const char* nm);
    Reservoir(const char* nm, const char* tp, double wd, double len, double maxD);
    Reservoir(const Reservoir& r);
    ~Reservoir();

    Reservoir& operator=(const Reservoir& r);

    const char* GetName() const;
    const char* GetType() const;
    double GetWidth() const;
    double GetLength() const;
    double GetMaxDepth() const;

    void SetName(const char* nm);
    void SetType(const char* tp);
    void SetWidth(double wd);
    void SetLength(double len);
    void SetMaxDepth(double maxD);

    void Output() const;

    double getArea() const;
    double getVolume() const;

    bool isSameType(const Reservoir& other) const;
    bool isAreaGreater(const Reservoir& other) const;
};


#endif //RESERVOIR_09_02__RESERVOIR_H
