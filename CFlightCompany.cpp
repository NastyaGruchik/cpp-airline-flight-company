#include <iostream>
#include "FlightCompany.h"

CFlightCompany::CFlightCompany(const string& name) : name(name), flightCounter(0), crewCounter(0), planeCounter(0){
    *flights = nullptr;
    *crewMembers = nullptr;
    planes[0] = nullptr;
}

CFlightCompany::~CFlightCompany() {
    for (int i = 0; i < flightCounter; i++) {
        delete flights[i];
    }
    for (int i = 0; i < crewCounter; i++) {
        delete crewMembers[i];
    }
    for (int i = 0; i < planeCounter; i++) {
        delete planes[i];
    }
}

bool CFlightCompany::isCrewMemberExists(const CCrewMember& member) const {
    for (int i = 0; i < crewCounter; i++) {
        if (crewMembers[i]->getName()._Equal( member.getName()))
            return true;
    }
    return false;
}

bool CFlightCompany::addCrewMember(const CCrewMember& crewMember) {
    if (isCrewMemberExists(crewMember)) {
        return false; // Member already exists in the company
    }

    if (crewCounter < MAX_CREWS) {
        if (const CPilot* pilot = dynamic_cast<const CPilot*>(&crewMember)) {
            crewMembers[crewCounter] = new CPilot(*pilot);
        }
        else if (const CHost* host = dynamic_cast<const CHost*>(&crewMember)) {
            crewMembers[crewCounter] = new CHost(*host);
        }
        else {
            crewMembers[crewCounter] = new CCrewMember(crewMember);
        }
        
        crewCounter++;
        return true;
    }
    return false;  //Max crew members reached
}

bool CFlightCompany::isPlaneExists(const CPlane& plane) const {


    for (int i = 0; i < planeCounter; i++){
        if (*planes[i] == plane) {
            return true;
        }
    }
    return false;
}

bool CFlightCompany::addPlane(const CPlane& plane) {

    if (isPlaneExists(plane))
        return false;

    if (planeCounter < MAX_PLANES) {
        if (const CCargo* cargo = dynamic_cast<const CCargo*>(&plane)) {
            planes[planeCounter] = new CCargo(*cargo);
        }
        else {
            planes[planeCounter] = new CPlane(plane);
        }
        planeCounter++;
        return true;
    }
    return false; //Max planes reached
}

bool CFlightCompany::addFlight(const CFlight& flight) {
    // Check if flight already exists
    for (int i = 0; i < flightCounter; ++i) {
        if (*flights[i] == flight) {
            return false; // Flight already exists, do nothing
        }
    }
    if (flightCounter < MAX_FLIGHTS) {
        flights[flightCounter] = new CFlight(flight);
        flightCounter++;
        return true;
    }
    return false;//Max flights reached
}

CPlane* CFlightCompany::getPlane(int index) {
    if (index >= 0 && index < planeCounter) {
        return planes[index];
    }
    else {
        cout << "Invalid plane index." << endl;
        return nullptr;
    }
}

/*void CFlightCompany::addCrewMemberToFlight(int numEmploye, int numFlight)
{
    for (int i = 0; i < flightCounter; i++)
    {
        if (flights[i]->getFlightInfo()->getFlightNum() == numFlight)
        {
            for (int j = 0; j < crewCounter;j++)
            {
                if (crewMembers[j]->getEmployeeNumber() == numEmploye) {
                    *(flights[i]) + *(crewMembers[j]);
                    break;
                }
            }
            break;
        }
    }
}*/

ostream& operator<<(ostream& out, const CFlightCompany& flightCompany) {
    out << "Flight company: " << flightCompany.getName() << endl;
    int i;
    out << "There are " << flightCompany.crewCounter << " Crew members:" << endl;
    for (i = 0; i < flightCompany.crewCounter; i++) {
        flightCompany.crewMembers[i]->print(out);
    }

    out << "There are " << flightCompany.planeCounter << " Planes:" << endl;
    for (i = 0; i < flightCompany.planeCounter; i++) {
        out << *(flightCompany.planes[i])<<endl;
    }

    out << "There are " << flightCompany.flightCounter << " Flights:" << endl;
    for (i = 0;i < flightCompany.flightCounter;i++) {
        out << *(flightCompany.flights[i]) << endl;
    }

    return out;
}

void CFlightCompany::print(ostream& out) const {
    out << "Flight company: " << getName() << endl;
    int i;
    out << "There are " << crewCounter << " Crew members:" << endl;
    for (i = 0; i < crewCounter; i++) {
        crewMembers[i]->print(out);
    }

    out << "There are " << planeCounter << " Planes:" << endl;
    for (i = 0; i < planeCounter; i++) {
        (planes[i])->print();
    }

    out << "There are " << flightCounter << " Flights:" << endl;
    for (i = 0;i < flightCounter;i++) {
        out << *(flights[i]) << endl;
    }
}

string CFlightCompany::getName() const {
	return name;
}
void CFlightCompany::setName(const string& name) {
	this->name = name;
}

CCrewMember* CFlightCompany::getCrewMember(int num)
{
    if (num<crewCounter)
        return crewMembers[num];
    else
        return nullptr;
}


int CFlightCompany::getCargoCount(){
    int counter = 0;
    for (int i = 0; i < planeCounter; i++)
    {
        if (dynamic_cast<CCargo*>(planes[i]) != nullptr)
            counter++;
    }
    return counter;
}


void CFlightCompany::pilotsToSimulator(){
    for (int i = 0; i < crewCounter;i++)
    {
        CPilot* pilot = dynamic_cast<CPilot*>(crewMembers[i]);
        if (pilot != nullptr)
            pilot->pilotToSimulator();
    }
}


void CFlightCompany::crewGetPresent() {
    for (int i = 0; i < crewCounter; i++)
    {
        crewMembers[i]->crewGetPresent();
    }
}

void CFlightCompany::crewGetUniform() {
    for (int i = 0; i < crewCounter; i++)
    {
        crewMembers[i]->crewGetUniform();
    }
}

CFlight* CFlightCompany::getFlightByNum(int num) {
    for (int i = 0; i < flightCounter;i++) 
    {
        if (flights[i]->getNumFlight() == num)
            return flights[i];
    }
    cout << "Invalid plane index." << endl;
    return nullptr;
}