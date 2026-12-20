#include "Train.h"

TRAIN::TRAIN() : destination(""), number(0), departureTime("") {
    std::cout << "TRAIN default constructor\n";
}
TRAIN::TRAIN(const std::string& dest, int num, const std::string& time)
    : destination(dest), number(num), departureTime(time) {
    std::cout << "TRAIN param constructor: " << number << "\n";
}
TRAIN::TRAIN(const TRAIN& other)
    : destination(other.destination), number(other.number), departureTime(other.departureTime) {
    std::cout << "TRAIN copy constructor\n";
}
TRAIN::~TRAIN() {
    std::cout << "TRAIN destructor: " << number << "\n";
}

std::string TRAIN::getDestination() const { return destination; }
int TRAIN::getNumber() const { return number; }
std::string TRAIN::getDepartureTime() const { return departureTime; }

void TRAIN::setDestination(const std::string& d) { destination = d; }
void TRAIN::setNumber(int n) { number = n; }
void TRAIN::setDepartureTime(const std::string& t) { departureTime = t; }

std::ostream& operator<<(std::ostream& out, const TRAIN& t) {
    out << "TRAIN: dest=" << t.destination
        << ", number=" << t.number
        << ", time=" << t.departureTime;
    return out;
}
std::istream& operator>>(std::istream& in, TRAIN& t) {
    std::cout << "Destination: ";
    std::getline(in, t.destination);
    std::cout << "Number: ";
    in >> t.number; in.ignore();
    std::cout << "Departure time: ";
    std::getline(in, t.departureTime);
    return in;
}