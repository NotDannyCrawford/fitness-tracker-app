#include "HealthData.h"
HealthData::HealthData()
{
	weight = 0;
	exerciseType = "";
	exerciseTime = 0;
}
HealthData::HealthData(double weight, string exercise, int time)
{
	this->weight = weight;
	exerciseType = exercise;
	exerciseTime = time;
}
void HealthData::setWeight(double weight)
{
	this->weight = weight;
}
void HealthData::setExerciseType(string exercise)
{
	exerciseType = exercise;
}
void HealthData::setExerciseTime(int time)
{
	exerciseTime = time;
}
double HealthData::getWeight()
{
	return weight;
}
string HealthData::getExerciseType()
{
	return exerciseType;
}
int HealthData::getExerciseTime()
{
	return exerciseTime;
}
void HealthData::print()
{
	cout << "Weight: " << weight << " lbs" << endl;
	cout << "Exercise: " << exerciseType << " (" << exerciseTime << " mins)" << endl;
}