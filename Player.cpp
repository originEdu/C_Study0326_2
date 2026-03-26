#include "Player.h"

APlayer::APlayer(int InX, int InY, char InMesh)
{
	//AActor::AActor(InX, InY, InMesh); //부모생성자는 자식에서 호출이 안된다
	X = InX;
	Y = InY;
	Mesh = InMesh;
}

APlayer::~APlayer()
{
}

void APlayer::Begin()
{
	__super::Begin();
}

void APlayer::Tick()
{
	__super::Tick();
}

void APlayer::Render()
{
	//AActor::Render();
	__super::Render();
}

void APlayer::ApplyDamage(AActor* Target)
{
}
