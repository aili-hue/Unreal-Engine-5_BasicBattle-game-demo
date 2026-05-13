// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include"Myjiegou.generated.h"
UENUM(BlueprintType)
enum class Ecceshi :uint8
{
	is,cew
};
USTRUCT(BlueprintType)
struct FMySceshia
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	int32 a = 12;
};