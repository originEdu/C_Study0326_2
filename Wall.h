#pragma once
#include "Actor.h"
class AWall :public AActor
{
public:
	AWall(int InX = 3, int InY = 3, char InMesh = '#');
	virtual ~AWall();

};

