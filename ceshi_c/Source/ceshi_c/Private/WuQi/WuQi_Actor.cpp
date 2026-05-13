// Fill out your copyright notice in the Description page of Project Settings.


#include "WuQi/WuQi_Actor.h"
#include"Components/StaticMeshComponent.h"
#include"Components/BoxComponent.h"
#include"Kismet/GameplayStatics.h"

// Sets default values
AWuQi_Actor::AWuQi_Actor()
{
	StaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("静态网格体"));
	SetRootComponent(StaticMeshComponent);
	CeShiPengZhuang = CreateDefaultSubobject<UBoxComponent>(TEXT("碰撞盒子"));
	CeShiPengZhuang->SetupAttachment(StaticMeshComponent);
	CeShiPengZhuang->SetCollisionEnabled(ECollisionEnabled::NoCollision);//设置无碰撞
}

void AWuQi_Actor::QiDongPemhZhuang()
{
	if (!OR_PengZhuang)
	{
		CeShiPengZhuang->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
		OR_PengZhuang = true;

		return;
	}
}

void AWuQi_Actor::GuanBiPemhZhuang()
{
	if(OR_PengZhuang)
	{
		CeShiPengZhuang->SetCollisionEnabled(ECollisionEnabled::NoCollision);
		OR_PengZhuang = false;
		return;
	}
}

void AWuQi_Actor::CHongDi(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (!OtherActor || OtherActor == GetOwner())return;//!OtherActor碰撞者是否为空或者碰撞者是拥有者
	if (!OtherActor) return;

	AActor* MyOwner = GetOwner();

	// 如果没有 Owner，尝试通过 Parent 组件寻找（双重保险）
	if (!MyOwner)
	{
		MyOwner = GetParentActor();

	}
	if (OtherActor == MyOwner) return;
	UGameplayStatics::ApplyDamage(OtherActor, WuQi_ShangHai, MyOwner->GetInstigatorController(), MyOwner, UDamageType::StaticClass());

	//收到伤害的是谁，伤害为多少，获取伤害者的控制器，伤害者是谁，伤害类型为
}

// Called when the game starts or when spawned
void AWuQi_Actor::BeginPlay()
{
	Super::BeginPlay();
	CeShiPengZhuang->SetCollisionEnabled(ECollisionEnabled::NoCollision);//设置无碰撞
	CeShiPengZhuang->OnComponentBeginOverlap.AddDynamic(this, &AWuQi_Actor::CHongDi);

}

// Called every frame
void AWuQi_Actor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

