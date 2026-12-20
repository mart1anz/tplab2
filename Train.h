#pragma once
#include <string>
#include <iostream>

class TRAIN {
    std::string destination;
    int number;
    std::string departureTime;
public:
    TRAIN();
    TRAIN(const std::string& dest, int num, const std::string& time);
    TRAIN(const TRAIN& other);
    ~TRAIN();

    std::string getDestination() const;
    int getNumber() const;
    std::string getDepartureTime() const;

    void setDestination(const std::string& d);
    void setNumber(int n);
    void setDepartureTime(const std::string& t);

    friend std::ostream& operator<<(std::ostream& out, const TRAIN& t);
    friend std::istream& operator>>(std::istream& in, TRAIN& t);
};