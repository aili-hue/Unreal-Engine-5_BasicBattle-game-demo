// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"

#include "WuQi_Actor.generated.h"

UCLASS()
class CESHI_C_API AWuQi_Actor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AWuQi_Actor();
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "武器")
	TObjectPtr <class UStaticMeshComponent>StaticMeshComponent;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "武器|碰撞盒子")
	TObjectPtr<class UBoxComponent>CeShiPengZhuang;
	UFUNCTION(BlueprintCallable, Category = "启动碰撞")
	void QiDongPemhZhuang();
	UFUNCTION(BlueprintCallable, Category = "关闭碰撞")
	void GuanBiPemhZhuang();

	bool OR_PengZhuang = false;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "武器伤害")
	float WuQi_ShangHai = 10;

	UFUNCTION()
	void CHongDi(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
