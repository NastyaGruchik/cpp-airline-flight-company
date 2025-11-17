#pragma once
#ifndef _FLIGHTCOMPANY_H
#define _FLIGHTCOMPANY_H 
#include <string>
#include "CrewMember.h"
#include "Plane.h"
#include "Flight.h"
#include "Cargo.h"
#include "Pilot.h"

const int MAX_CREWS = 100; // Maximum number of crew members
const int MAX_PLANES = 50; // Maximum number of planes
const int MAX_FLIGHTS = 200; // Maximum number of flights

using namespace std;

class CFlightCompany
{
private:
	string name;
	CCrewMember* crewMembers[MAX_CREWS];
	CPlane* planes[MAX_PLANES];
	CFlight* flights[MAX_FLIGHTS];
	int crewCounter;
	int planeCounter;
	int flightCounter;

public:
	CFlightCompany(const string& name);
	~CFlightCompany();

	string getName() const;
	void setName(const string& name);
	void print(ostream& out) const;


	CFlightCompany& operator= (const CFlightCompany& OP) = delete;
	bool isCrewMemberExists(const CCrewMember& member) const;
	bool isPlaneExists(const CPlane& plane) const;
	//void addCrewMemberToFlight(int numEmploye, int numFlight);
	bool addCrewMember(const CCrewMember& crewMember);
	bool addPlane(const CPlane& plane);
	bool addFlight(const CFlight& flight);
	//void assignCrewToFlight(int employeeNumber, int flightNumber);
	CPlane* getPlane(int index);
	
	
	friend ostream& operator<<(ostream& out, const CFlightCompany& company);


	// targil 3
	CCrewMember* getCrewMember(int num);
	int getCargoCount();
	void pilotsToSimulator();
	void crewGetPresent();
	void crewGetUniform();

	CFlight* getFlightByNum(int num);
};



#endif // !_FLIGHTCOMPANY_H



