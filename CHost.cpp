#include "Host.h"
#include <iostream>

CHost::CHost(const std::string& name, CHostType type)
    : CCrewMember(name,0), type(type) {}


void CHost::crewGetPresent() {
	CCrewMember::crewGetPresent();
	cout << "I wasn't expecting it" << endl;
}

void CHost::crewGetUniform() {
	CCrewMember::crewGetUniform();
	cout << "I think the new uniform is very nice!" << endl;
}

CHost::CHostType CHost::getType() const {
	return type;
}


void CHost::print(ostream& out) const {
	out << "Host  "<< HostTypeToString(type) << " ";
	CCrewMember::print(out);
    out << endl;
}

string CHost::HostTypeToString(CHostType type)
{
    switch (type)
    {
    case CHostType::eRegular:
        return "Regular";
    case CHostType::eSuper:
        return "Super";
    case CHostType::eCalcelan:
        return "Calcelan";
    default:
        return "Unknown";
    }
}