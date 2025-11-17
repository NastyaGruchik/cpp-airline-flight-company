#pragma once
#ifndef _CFLIGHTINFO_H
#define _CFLIGHTINFO_H
#include <string>

using namespace std;

class CFlightInfo{
    friend ostream& operator << (ostream& out, const CFlightInfo& t);
    friend bool operator == (const CFlightInfo& op1, const CFlightInfo& op2);
    friend bool operator != (const CFlightInfo& op1, const CFlightInfo& op2);

private:
    int flightNum;
    string destination;
    int flightTime;
    int flightDistance;

public:
    CFlightInfo(const string& destination, int flightNum, int flightTime, int flightDistance);
    CFlightInfo(const CFlightInfo& flightInfo);
    ~CFlightInfo();

    int getFlightNum() const;
    string getDestination() const;
    int getFlightTime() const;
    int getFlightDistance() const;
    void setFlightNum(const int flightNum);
    void setDest(const string& destination);
    void setFlightTime(const int flightTime);
    void setFlightDistance(const int flightDistance);
    
    bool isEqual(const CFlightInfo& other);
    void print() const;

    CFlightInfo operator=(const CFlightInfo& op);
    operator int();
};

#endif // !_CFLIGHTINFO_H

