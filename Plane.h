#pragma once
#ifndef _CPLANE_H
#define _CPLANE_H
#include <string>

using namespace std;

class CPlane
{
	friend ostream& operator << (ostream& out, const CPlane& t);
	friend bool operator == (const CPlane& op1, const CPlane& op2);



protected:
	static int counter;
	int serialNum;
	string modelName;
	int seatsNum;

public:
	CPlane(int seatsNum, const string& modelName);
	CPlane(const CPlane& plane);
	~CPlane();

	int getSerialNum() const;
	string getModelName() const;
	int getSeatsNum() const;

	virtual void print() const;
	void updatePlane(int serialNum, const string& modelName, int seatsNum);
	bool isEqual(const CPlane& plane) const;

	CPlane operator++(); // prefix version of ++
	CPlane operator++(int notused); // postfix version of ++
	CPlane  operator=(const CPlane op);
	virtual void dummy() {}

};


#endif // !_CPLANE_H

