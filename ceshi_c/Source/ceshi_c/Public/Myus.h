#pragma once
#include "CoreMinimal.h"
#include"Myus.generated.h"
UENUM(BlueprintType)
enum class Emeijv :uint8
{
	shou ,
	buqian
};
USTRUCT(BlueprintType)
struct Fjiegou
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	Emeijv ceshi = Emeijv::shou;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 zidanshu = 12;
};