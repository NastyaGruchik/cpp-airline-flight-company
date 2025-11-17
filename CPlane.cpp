#include <iostream>
#include "Plane.h"

int CPlane::counter = 100;

CPlane::CPlane(int seatsNum, const string& modelName)
    : modelName(modelName), seatsNum(seatsNum), serialNum(counter++){
}

CPlane::CPlane(const CPlane& plane)
    : modelName(plane.modelName), seatsNum(plane.seatsNum), serialNum(plane.serialNum) {
 
}

CPlane::~CPlane() {
}

int CPlane::getSerialNum() const {
    return serialNum;
}

string CPlane::getModelName() const {
    return modelName;
}

int CPlane::getSeatsNum() const {
    return seatsNum;
}

void CPlane::updatePlane(int new_serial_number, const std::string& new_model_name, int new_number_of_chairs) {
    // Assume serial number has to be greater than 100
    if (new_serial_number > 100) {
        serialNum = new_serial_number;
    }

    if (!new_model_name.empty()) {
        modelName = new_model_name;
    }

    if (new_number_of_chairs >= 0) {
        seatsNum = new_number_of_chairs;
    }
}

bool CPlane::isEqual(const CPlane& plane) const{
    return (this->serialNum == plane.serialNum);
}

void CPlane::print() const{
    cout << "Serial Number: " << serialNum << ", ";
    cout << "Model Name: " << modelName << ", ";
    cout << "Number of Chairs: " << seatsNum << endl;
}

ostream& operator << (ostream& out, const CPlane& t)
{
    return out << "plane " << t.serialNum << ", Model Name: " << t.modelName << ", seats: " << t.seatsNum ;
}

// Overload the prefix version of ++.
CPlane CPlane::operator++()
{
	++this->seatsNum; 
	return *this;
}
// postfix ++
CPlane CPlane::operator++(int notused)
{
    CPlane temp = *this;
	++this->seatsNum; 
	return temp;
}
CPlane  CPlane::operator=(const CPlane op)
{
    this->seatsNum = op.seatsNum;
    this->modelName = op.modelName;
    this->serialNum = op.serialNum;
    return *this;
}

bool operator == (const CPlane& op1, const CPlane& op2)
{
    return (op1.serialNum == op2.serialNum);
}