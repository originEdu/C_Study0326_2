#pragma once
#include<vector>
#include<string>
#include"Actor.h"

class AActor; //전방선언

class UWorld
{
public:
	UWorld();
	virtual ~UWorld();

	template<typename T>
	AActor* SpawnActor()
	{
		AActor* NewActor = new T;
		Actors.push_back(NewActor);

		return NewActor;
	}

	void Load(std::string Mapname); //파일 읽어서 엑터 생성

	inline std::vector<AActor*>& GetActors()
	{
		return Actors;
	}

	void Tick();
	void Render();
protected:
	std::vector<AActor*>Actors;
};

