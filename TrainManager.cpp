#include "TrainManager.h"
#include <stdexcept>

TrainManager::TrainManager() : arr(nullptr), count(0), capacity(0) {
    std::cout << "TrainManager default constructor\n";
}
TrainManager::~TrainManager() {
    delete[] arr;
    std::cout << "TrainManager destructor\n";
}

void TrainManager::add(const TRAIN& t) {
    addAt(t, count);
}
void TrainManager::addAt(const TRAIN& t, int pos) {
    if (pos < 0 || pos > count) throw std::runtime_error("Invalid position in addAt");


    if (count == capacity) {
        int newCap = (capacity == 0) ? 4 : capacity * 2;
        TRAIN* newArr = new TRAIN[newCap];
        for (int i = 0; i < count; ++i) newArr[i] = arr[i];
        delete[] arr;
        arr = newArr;
        capacity = newCap;
    }
    for (int i = count; i > pos; --i) arr[i] = arr[i - 1];
    arr[pos] = t;
    ++count;
}
void TrainManager::removeAt(int pos) {
    if (pos < 0 || pos >= count) throw std::runtime_error("Invalid position in removeAt");
    for (int i = pos; i < count - 1; ++i) arr[i] = arr[i + 1];
    --count;
}
void TrainManager::editAt(int pos) {
    if (pos < 0 || pos >= count) throw std::runtime_error("Invalid position in editAt");
    std::cin >> arr[pos];
}
void TrainManager::sortByNumber() {
    for (int i = 0; i < count - 1; ++i)
        for (int j = 0; j < count - i - 1; ++j)
            if (arr[j].getNumber() > arr[j + 1].getNumber()) {
                TRAIN tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
}
void TrainManager::printAll() const {
    if (count == 0) { std::cout << "No trains\n"; return; }
    for (int i = 0; i < count; ++i) std::cout << i << ": " << arr[i] << "\n";
}
void TrainManager::findByNumber(int num) const {
    bool found = false;
    for (int i = 0; i < count; ++i)
        if (arr[i].getNumber() == num) { std::cout << arr[i] << "\n"; found = true; }
    if (!found) std::cout << "No train with number " << num << "\n";
}
int TrainManager::getCount() const { return count; }
