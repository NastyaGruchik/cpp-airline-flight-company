#pragma once
#ifndef HOST_H
#define HOST_H
#include "CrewMember.h"

class CHost : public CCrewMember
{
public:
    enum class CHostType {
        eRegular,
        eSuper,
        eCalcelan
    };

    CHost(const std::string& _name, CHostType _type);

    virtual void crewGetPresent();
    virtual void crewGetUniform();
    void print(ostream& out) const override;
    
    CHostType getType() const;
    static string HostTypeToString(CHostType type);
private:
    CHostType type;
};




#endif // !HOST_H
