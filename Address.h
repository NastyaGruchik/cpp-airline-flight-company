#pragma once
#ifndef _CADRESS_H
#define _CADRESS_H
#include <string>

using namespace std;


class CAddress
{
	friend ostream& operator << (ostream& out, const CAddress* t);
	friend istream& operator >> (istream& in, CAddress& t);
	friend bool operator == (const CAddress& op1, const CAddress& op2);
	friend bool operator != (const CAddress& op1, const CAddress& op2);
private:
	string city;
	string street;
	int houseNumber;
public:
	CAddress(int houseNumber, const string& street, const string& city="Tel Aviv");
	CAddress(const CAddress& address);
	~CAddress();
	string getCity() const;
	string getStreet() const;
	int getHouseNumber() const;
	void updateAddress(const string& city,const string& street, int houseNumber);
	CAddress operator= (const CAddress& op);

	//CAddress getCurrentAddress();
	void print () const;
};

#endif // _CADRESS_H



