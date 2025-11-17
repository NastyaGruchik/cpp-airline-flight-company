#include <iostream>
#include "Address.h"


CAddress::CAddress(int houseNumber, const string& street,const string& city )
    :city(city), street(street), houseNumber(houseNumber){

}

CAddress::CAddress(const CAddress& address)
    : city(address.city), street(address.street), houseNumber(address.houseNumber) {
}

CAddress::~CAddress() {
}

string CAddress::getCity() const {
    return city;
}

string CAddress::getStreet() const {
    return street;
}

int CAddress::getHouseNumber() const {
    return houseNumber;
}

void CAddress::updateAddress(const string& newCity, const string& newStreet, int newHouseNumber) {
   if(!newCity.empty())
       city = newCity;
   if(!newStreet.empty())
       street = newStreet;
   if(newHouseNumber>=0)
       houseNumber = newHouseNumber;
}

CAddress CAddress::operator=(const CAddress& op)
{
    this->city = op.city;
    this->houseNumber = op.houseNumber;
    this->street = op.street;
    return *this;
}

ostream& operator << (ostream& out, const CAddress* t)
{
    if(t != nullptr)
	    return out << t->street << " " << t->houseNumber << ", " << t->city << endl;
    return out << "";
}



istream& operator >> (istream& in, CAddress& r)
{
    cout << "Please enter house number, street name and city name: " << endl;
    in >> r.houseNumber >>r.street >> r.city;
    return in;
}

bool operator == (const CAddress& op1, const CAddress& op2)
{
    return (op1.city == op2.city && op1.street == op2.street && op1.houseNumber == op2.houseNumber);
}

bool operator != (const CAddress& op1, const CAddress& op2)
{
    return (op1.city != op2.city || op1.street != op2.street || op1.houseNumber != op2.houseNumber);
}

void CAddress::print() const {
    cout << "City: " << city << ", ";
    cout << "Street Name: " << street << ", ";
    cout << "House Number: " << houseNumber << std::endl;
}