#pragma once
#pragma once
#ifndef PILOT_H
#define PILOT_H
#include "CrewMember.h"
#include "Address.h"


class CPilot : public CCrewMember
{
public:
    
    CPilot(const std::string& name, bool isCaption, CAddress* address = nullptr);

    CAddress getAddress() const;
    void setAddress(const CAddress& address);


    void pilotToSimulator();
    virtual void crewGetUniform();
    virtual void takeOff(int time);
    virtual bool isEqual( CCrewMember& crewMember);
    void print(ostream& out) const override;
    CCrewMember operator+= (const int minutes) override;

private:
    bool isCaptain;
    CAddress* address;
};




#endif // !HOST_H