#include "Pilot.h"
#include <iostream>

CPilot::CPilot(const std::string& name, bool isCaption, CAddress* address)
	: CCrewMember(name), isCaptain(isCaption), address(address) {}


void CPilot::crewGetUniform() {
	CCrewMember::crewGetUniform();
	cout << "this is the fifth time I get a new uniform - this is a waste of money" << endl;
}

void CPilot::takeOff(int time) {
	CCrewMember::takeOff(time);
	if (this->isCaptain)
	{
		this->airTime = this->airTime + time / 10;
	}
}

void CPilot::pilotToSimulator() {
	cout << "Pilot " << this->name << " got the message will come soon" << endl;
}

bool CPilot::isEqual( CCrewMember& crewMember)
{
	CCrewMember* crewMemberPtr = &crewMember; 
	if (CCrewMember::isEqual(*crewMemberPtr)) {
		CPilot* pilot = dynamic_cast<CPilot*>(crewMemberPtr);
		if (pilot != nullptr)
			return *this->address == pilot->getAddress(); 
	}
	return false;
}


CAddress CPilot::getAddress() const {
	return *this->address;
}

void CPilot::setAddress(const CAddress& address) {
	*this->address = address;
}

void CPilot::print(ostream& out) const {
	out << "Pilot ";
	CCrewMember::print(out);
	out << this->address;
	if (this->isCaptain)
		out << "a Captain"<<endl;
	else
		out << "Not a Captain"<< endl;

}

CCrewMember CPilot::operator+=(const int minutes) {
	CCrewMember::operator+=(minutes);
	if (flag&& isCaptain)
		airTime = airTime + minutes / 10;
	return *this;
}