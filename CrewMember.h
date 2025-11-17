#pragma once
#ifndef _CCREWMEMBER_H
#define _CCREWMEMBER_H
#include <string>

using namespace std;

class CCrewMember
{

protected:
	string name;
	int airTime;
	bool flag;


public:

	CCrewMember(const string& name, int airTime = 0);
	
	CCrewMember(const CCrewMember& crewMember);
	~CCrewMember();
	string getName() const;
	int getAirTime() const;
	
	void setName(const std::string& name);
	
	bool updateMinutes(int minutes);
	bool isEqual( CCrewMember& crewMember);
	virtual void print(ostream& out) const;
	

	virtual CCrewMember operator+= (const int minutes);
	friend ostream& operator<<(ostream& out, const CCrewMember& member);
	operator bool();
	// targil 3

	virtual void crewGetUniform(); 
	virtual void takeOff(int time);
	virtual void crewGetPresent();



};


#endif // !_CCREWMEMBER_H
