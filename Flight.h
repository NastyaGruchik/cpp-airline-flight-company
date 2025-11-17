#ifndef _CFLIGHT_H
#define _CFLIGHT_H

#include <string>
#include "FlightInfo.h"
#include "Plane.h"
#include "CrewMember.h"
#include "Cargo.h"
#include "Host.h"
#include "Pilot.h"

using namespace std;
const int MAX_CREW = 5;

class CFlight
{
	friend bool operator == (const CFlight& op1, const CFlight& op2);
	friend ostream& operator<<(ostream& out, const CFlight& flight);

public:
	CFlight(const CFlightInfo& flightInfo, CPlane* plane= nullptr);
	CFlight(const CFlight& flight);
	~CFlight();
	CPlane getPlane() const;
	void print() const;
	CFlight  operator=(const CFlight op);
	CFlightInfo getFlightInfo();
	CCrewMember* getcrewMembers();
	int getNumFlight();
	int getTimeFlight();


	void updateAssignedAircraft(CPlane* newPlane); 
	CFlight& operator+(const CCrewMember& crewMember) ; // Operator to add an aircrew member

	bool takeOff();

	

private:
	CFlightInfo flightInfo;
	CPlane* plane;
	CCrewMember* crewMembers[MAX_CREW];
    int crewCount;
	int countPilot();
	int countHostSuper();
	void takeoffCrews();
};

#endif // _CFLIGHT_H





   


