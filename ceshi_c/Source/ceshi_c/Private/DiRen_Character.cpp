#include "DiRen_Character.h"
#include"GameFramework/CharacterMovementComponent.h"
#include"Component/HP_Component.h"
#include"Components/ChildActorComponent.h"
#include"Components/CapsuleComponent.h"
ADiRen_Character::ADiRen_Character()
{
	PrimaryActorTick.bCanEverTick = false;
	HP_Component = CreateDefaultSubobject<UHP_Component>(TEXT("血量组件"));
	ZiActorComponent = CreateDefaultSubobject<UChildActorComponent>(TEXT("武器"));
	ZiActorComponent->SetupAttachment(GetMesh(), gugeming);
}

void ADiRen_Character::SetSuDu(float SuDu)
{
	if(UCharacterMovementComponent* ZuJian=GetCharacterMovement())
	{
		ZuJian->MaxWalkSpeed = SuDu;
	}
}
void ADiRen_Character::shifoulianzhao()
{
	++LianZhaoShuLiang;
	if (LianZhaoShuLiang >= 3)LianZhaoShuLiang = 0;
}
// 游戏开始
void ADiRen_Character::BeginPlay()
{
	Super::BeginPlay();
}

