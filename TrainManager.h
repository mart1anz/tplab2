#pragma once
#include "Train.h"

class TrainManager {
    TRAIN* arr;
    int count;
    int capacity;
public:
    TrainManager();
    ~TrainManager();

    void add(const TRAIN& t);
    void addAt(const TRAIN& t, int pos);
    void removeAt(int pos);
    void editAt(int pos);
    void sortByNumber();
    void printAll() const;
    void findByNumber(int num) const;
    int getCount() const;
};
