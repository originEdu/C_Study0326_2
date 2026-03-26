#pragma once
#include<vector>
#include "Actor.h"
#include "World.h"

#define GEngine			UEngine::GetInstance()

class UWorld;


class UEngine
{

public:
	~UEngine();
	static UEngine* GetInstance()
	{
		if (Instance == nullptr)
		{
			Instance = new UEngine();
		}

		return Instance;
	}

	
	void Init();
	void Term();
	void Run();

	inline UWorld* GetWorld() const
	{
		return World;
	}

protected:
	UEngine();
	void Input();
	void Tick();
	void Render();
	
	UWorld* World;

	unsigned int bIsRunning : 1; //핵심 의미: "딱 1비트만 쓰겠다!"
	//이 변수는 int 타입의 공간 안에 살고 있지만, 실제로는 딱 1비트의 자리만 차지하겠다

	static int KeyCode;
	static UEngine* Instance;
};
