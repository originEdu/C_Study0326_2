#include "World.h"
#include "Actor.h"
#include "Player.h"
#include "Wall.h"
#include "Monster.h"
#include "Goal.h"
#include "Floor.h"

#include<iostream>
#include <fstream>   // 파일 입출력을 위한 헤더
#include <string>    // std::string과 std::getline을 위한 헤더

UWorld::UWorld()
{
}

UWorld::~UWorld()
{
	for (auto& Actor : Actors)
	{
		delete Actor;
	}

	Actors.clear();
}

void UWorld::Load(std::string Mapname)
{
	std::ifstream file(Mapname);
	if (!file.is_open())
	{
		return;
	}

	//앞에 UTF-8 BOM 제거
	if (file.peek() == 0xEF || (unsigned char)file.peek() == 0xEF) {
		file.ignore(3); // BOM 3바이트를 통째로 무시
	}
	std::string line;
	int X=0;
	int Y=0;
	while (std::getline(file, line))
	{
		for (int i = 0; i < line.length(); i++)
		{
			if (line[i] == 'P')
			{
				AActor* NewActor = SpawnActor<APlayer>();
				NewActor->SetActorLocation(X,Y);
			}
			else if (line[i] == '#')
			{
				AActor* NewWall = SpawnActor<AWall>();
				NewWall->SetActorLocation(X, Y);
			}
			else if (line[i] == ' ')
			{
				AActor* NewFloor = SpawnActor<AFloor>();
				NewFloor->SetActorLocation(X, Y);
			}
			else if (line[i] == 'M')
			{
				AActor* NewMonster = SpawnActor<AMonster>();
				NewMonster->SetActorLocation(X, Y);
			}
			else if (line[i] == 'G')
			{
				AActor* NewGoal = SpawnActor<AGoal>();
				NewGoal->SetActorLocation(X, Y);
			}
			X++;
		}
		X = 0;
		Y++;
	}

	/*AActor* NewActor = SpawnActor<APlayer>();
	AActor* NewMonster = SpawnActor<AMonster>();
	AActor* NewWall = SpawnActor<AWall>();
	AActor* NewGoal = SpawnActor<AGoal>();*/
}

void UWorld::Tick()
{
	for (auto& Actor : Actors)
	{
		Actor->Tick();
	}
}

void UWorld::Render()
{
	for (auto& Actor : Actors)
	{
		Actor->Render();
	}
}
