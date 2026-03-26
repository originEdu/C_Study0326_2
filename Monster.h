#pragma once
#include "Actor.h"
class AMonster :public AActor
{
public:
	AMonster(int InX=2,int InY=2,char InMesh ='M');
	virtual ~AMonster();

};

