#include <iostream>
#include "CrewMember.h"


CCrewMember::CCrewMember(const string& name, int airTime)
	:name(name), airTime(airTime), flag(false){

}

CCrewMember::CCrewMember(const CCrewMember& crewMember)
	:name(crewMember.name), airTime(crewMember.airTime), flag(crewMember.flag) {
	
}
CCrewMember::~CCrewMember() {

}
string CCrewMember::getName() const {
	return name;
}
int CCrewMember::getAirTime() const {
	return airTime;
}


void CCrewMember::setName(const string& name) {
	this->name = name;
}

bool CCrewMember::updateMinutes(int minutes) {
	if (minutes > 0) {
		airTime += minutes;
		return true;
	}
	return false;
		
}
bool CCrewMember::isEqual( CCrewMember& crewMember) 
{
	return (this->name._Equal(crewMember.name) );
}
void CCrewMember::print(ostream& out) const
{
	out << name << ", ";
	out << "minutes " << airTime <<" ";
	
}

CCrewMember CCrewMember::operator+=(const int minutes)
{
	if (minutes > 0) {
		airTime += minutes;
		this->flag = true;
	}
	else
		this->flag = false;

	return *this;
}

CCrewMember::operator bool()
{
	return this->flag;
}

ostream& operator<<(ostream& out, const CCrewMember& member) {
	out << "Crewmember " << member.name << " minutes " << member.airTime;
	return out;
}

void CCrewMember::crewGetPresent() {
	cout << this->name << " thanking the company for receiving the holiday gift"<<endl;
}

void CCrewMember::takeOff(int time) {
	this->airTime += time;
}

void CCrewMember::crewGetUniform() {
	cout << this->name << ": ";
};