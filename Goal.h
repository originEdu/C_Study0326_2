#pragma once
#include "Actor.h"
class AGoal :public AActor
{
public:
	AGoal(int InX = 4, int InY = 4, char InMesh = 'G');
	virtual ~AGoal();
};

