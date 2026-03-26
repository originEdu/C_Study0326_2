#pragma once
#include "Actor.h"
class APlayer : public AActor
{
public:
	APlayer(int InX = 1, int InY = 1, char InMesh = 'P');
	virtual ~APlayer();

	virtual void Begin() override;
	virtual void Tick() override;
	virtual void Render() override;

	void ApplyDamage(AActor* Target);
};

