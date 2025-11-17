#include <iostream>
#include "Flight.h"


CFlight::CFlight(const CFlightInfo& flightInfo, CPlane* plane)
    : flightInfo(flightInfo), plane(plane), crewCount(0) {
    for (int i = 0; i < MAX_CREW; i++) {
        crewMembers[i] = nullptr;
    }
}

CFlight::~CFlight() {

}

CFlight::CFlight(const CFlight& flight)
    : flightInfo(flight.flightInfo), plane(flight.plane), crewCount(flight.crewCount)
{
    for (int i = 0; i < MAX_CREW; i++) {
        crewMembers[i] = flight.crewMembers[i];
    }
}




CPlane CFlight::getPlane() const
{
    return *this->plane;
}
void CFlight::updateAssignedAircraft( CPlane* newPlane)
{
    plane = newPlane;
}

bool operator == (const CFlight& op1, const CFlight& op2)
{
    return (op1.flightInfo==op2.flightInfo);
}

ostream& operator<<(ostream& out, const CFlight& t) {
    out << t.flightInfo ;
    if (t.plane == nullptr)
        out << "No plane assign yet";
    else
        out << *(t.plane)<< endl;
    out << " There are " << t.crewCount << " crew members in flight:" <<endl;
    for (int i = 0; i < t.crewCount; i++) {
        t.crewMembers[i]->print(out);
    }
    return out;
}
CFlight  CFlight::operator=(const CFlight op)
{
    this->flightInfo = op.flightInfo;
    this->crewCount = op.crewCount;
    for (int i = 0; i < crewCount;i++)
    {
        this->crewMembers[i] = op.crewMembers[i];
    }
    if (op.plane != nullptr)
        this->plane = new CPlane(*op.plane);
    return *this;
}

void CFlight::print() const {
    cout << flightInfo;
    if (plane == nullptr)
        cout << "No plane assign yet";
    else
        cout << *plane;
    cout << " There are " << crewCount << " crew members in flight:" << endl;
    for (int i = 0; i < crewCount; i++)
    {
        
    }
   
}

CFlightInfo CFlight::getFlightInfo()
{
    return this->flightInfo;
}

CFlight& CFlight::operator+(const CCrewMember& crewMember)
{
    if (this->crewCount < MAX_CREW) {
        if (const CPilot* pilot = dynamic_cast<const CPilot*>(&crewMember)) {
            this->crewMembers[crewCount] = new CPilot(*pilot);
        }
        else if (const CHost* host = dynamic_cast<const CHost*>(&crewMember)) {
            this->crewMembers[crewCount] = new CHost(*host);
        }
        else {
            this->crewMembers[crewCount] = new CCrewMember(crewMember);
        }

        crewCount++;
       
    }
    return *this;     
}

CCrewMember* CFlight::getcrewMembers()
{
    return *crewMembers;
}
int CFlight::getNumFlight() {
    return this->flightInfo.getFlightNum();
}
int CFlight::getTimeFlight() {
    return this->flightInfo.getFlightTime();
}

bool CFlight::takeOff() {
    
    if (plane == nullptr)
        return false;
    CCargo* cargo = dynamic_cast<CCargo*>(plane);
    if (cargo != nullptr) {
        if (countPilot() >= 1) {
            takeoffCrews();
            cargo->takeOff(this->getTimeFlight());
            return true;
        }
            
    }
    else { // host flight
        if (countPilot() == 1 && countHostSuper() <= 1) {
            takeoffCrews();
            return true;
        }
            
    }
    return false;

}
int CFlight::countPilot() {
    int counter = 0;
    for (int i = 0; i < crewCount;i++)
    {
        if (dynamic_cast<CPilot*>(crewMembers[i]) != nullptr)
            counter++;
    }
    return counter;
}

int CFlight::countHostSuper() {
    int counter = 0;
    for (int i = 0; i < crewCount;i++)
    {
        CHost* host = dynamic_cast<CHost*>(crewMembers[i]);
        if (host != nullptr) {
            if (host->getType() == CHost::CHostType::eSuper)
                counter++;
        }
    }
    return counter;
}
void CFlight::takeoffCrews() {
    for (int i = 0; i < crewCount;i++) {
        crewMembers[i]->takeOff(this->getTimeFlight());
    }
}