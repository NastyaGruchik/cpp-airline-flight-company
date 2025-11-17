#include <iostream>
#include "FlightInfo.h"

CFlightInfo::CFlightInfo(const string& destination, int flightNum,int flightTime, int flightDistance)
	: flightNum(flightNum), destination(destination), flightTime(flightTime), flightDistance(flightDistance) {
}
CFlightInfo::CFlightInfo(const CFlightInfo& flightInfo)
	: flightNum(flightInfo.flightNum), destination(flightInfo.destination), flightTime(flightInfo.flightTime), flightDistance(flightInfo.flightDistance) {
}
CFlightInfo::~CFlightInfo() {

}

int CFlightInfo:: getFlightNum() const 
{
	return flightNum;
}
string CFlightInfo::getDestination() const 
{
	return destination;
}
int CFlightInfo::getFlightTime() const 
{
	return flightTime;
}
int CFlightInfo::getFlightDistance() const 
{
	return flightDistance;
}
void CFlightInfo::setFlightNum(const int flightNum) 
{
	this->flightNum = flightNum;
}
void CFlightInfo::setDest(const string& destination) 
{
	this->destination = destination;
}
void CFlightInfo::setFlightTime(const int flightTime) 
{
	this->flightTime = flightTime;
}
void CFlightInfo::setFlightDistance(const int flightDistance) 
{
	this->flightDistance = flightDistance;
}

bool CFlightInfo::isEqual(const CFlightInfo& other) {
	return (flightNum == other.flightNum);
}

void CFlightInfo::print() const{
	std::cout << "Flight Number: " << flightNum << ", ";
	std::cout << "Destination: " << destination << ", ";
	std::cout << "Flight Time (minutes): " << flightTime << ", ";
	std::cout << "Flight Distance (km): " << flightDistance << std::endl;
}

ostream& operator << (ostream& out, const CFlightInfo& t)
{
	return out<<"Flight Info des: " << t.destination << " Number: " << t.flightNum  << ", Flight Time: " << t.flightTime << "minutes, Flight Distance: " << t.flightDistance << " KM"<<endl;
}

CFlightInfo:: operator int()
{
	return flightTime;
}

bool operator == (const CFlightInfo& op1, const CFlightInfo& op2)
{
	return(op1.flightNum == op2.flightNum);
}
bool operator != (const CFlightInfo& op1, const CFlightInfo& op2)
{
	return(op1.flightNum != op2.flightNum);
}

CFlightInfo CFlightInfo::operator=(const CFlightInfo& op)
{
	this->destination = op.destination;
	this->flightDistance = op.flightDistance;
	this->flightNum = op.flightNum;
	this->flightTime = op.flightTime;
	return *this;
}