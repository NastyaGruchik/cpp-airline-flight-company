#pragma once
#ifndef CARGO_H
#define CARGO_H
#include "Plane.h"


class CCargo : public CPlane
{
public:
	CCargo(int seatsNum, const string& modelName, float maxWeight, float maxVolume);

	bool load(float weight, float volume);
	void takeOff(int time);
	virtual void print() const;


private:
	float maxWeight;
	float currentWeight;

	float maxVolume;
	float currentVolume;
};







#endif // !CARGO_H

