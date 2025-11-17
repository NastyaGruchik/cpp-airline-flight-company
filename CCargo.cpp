#include "Cargo.h"
#include <iostream>

CCargo::CCargo(int seatsNum, const string& modelName, float maxWeight, float maxVolume) 
	:CPlane(seatsNum, modelName), maxWeight(maxWeight), maxVolume(maxVolume), currentWeight(0), currentVolume(0){

}

bool CCargo::load(float weight, float volume) {
	if (maxWeight - currentWeight >= weight && maxVolume - currentVolume >= volume)
	{
		currentVolume += volume;
		currentWeight += weight;
		return true;
	}
	return false;
}

void CCargo::takeOff(int time) {
	cout << "Need to add " << time << " to my log book" << endl;
}

void CCargo::print() const {
	CPlane::print();
	cout << "Cargo M_vol " << this->maxVolume <<" M_Kg "<< this->maxWeight << " C_vol " << this->currentVolume << " C_Kg " << this->currentWeight << endl;
}