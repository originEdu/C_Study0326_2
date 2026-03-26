#include<iostream>
#include "Actor.h"
#include "Player.h"
#include "Engine.h"

int main()
{
	/* 다운 캐스팅
	APlayer* Monster = new APlayer();
	AActor* MyActor = new AActor();
	APlayer* Player = dynamic_cast<APlayer*>(MyActor);
	if (Player)
	{
		Player->ApplyDamage(Monster);
	}

	delete MyActor;
	delete Monster;
	*/

	
	GEngine->GetInstance();
	GEngine->GetWorld()->Load("TestMap.txt");
	GEngine->Run();

	return 0;
}