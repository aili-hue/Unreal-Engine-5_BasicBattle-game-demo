// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include"MyStruct.generated.h"

USTRUCT(BlueprintType)
struct FMyCeShi
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	int32 HP_CeShi = 100;
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	float MoveSpeed = 2.0f;
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	int32 Score;
	FMyCeShi()
		: Score(0) // 初始化为0
	{
	}
};
USTRUCT(BlueprintType)
struct FWeaponData
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	FString WeaonName;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 Damage;
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	int32 MaxAmmo;
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	float FireRate;
	FWeaponData()
		: Damage(0)
		, MaxAmmo(0)
		, FireRate(0.0f)
	{
	}
};
UENUM()
enum class EMYUENUM
{
	kaihuo,peijin,is
};