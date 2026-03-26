#include "Actor.h"
#include <Windows.h>
#include <iostream>
AActor::AActor(int InX, int InY, char InMesh)
	: X(InX), Y(InY), Mesh(InMesh)
{
}

AActor::~AActor()
{
}

void AActor::Begin()
{
}

void AActor::Tick()
{
}
void AActor::SetActorLocation(int InX, int InY)
{
	X = InX;
	Y = InY;
}
void AActor::Render()
{
	COORD pos;
	pos.X = (SHORT)X; // 가로 위치
	pos.Y = (SHORT)Y; // 세로 위치
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
	
	std::cout << Mesh;
}
