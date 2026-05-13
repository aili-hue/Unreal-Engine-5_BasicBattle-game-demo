
#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "HP_Component.generated.h"

UCLASS(Blueprintable)
class CESHI_C_API UHP_Component : public UActorComponent
{
	GENERATED_BODY()

public:	
	UHP_Component();

	UFUNCTION(BlueprintCallable)
	int32 GetDangQianHP();
	UFUNCTION(BlueprintCallable)
	int32 GetMaxHP();
	UFUNCTION(BlueprintCallable)
	void SteDangQianHP(int32 XiuGai);
	UFUNCTION(BlueprintCallable)
	void SteMaxHP(int32 XiuGai);
	UFUNCTION(BlueprintCallable, Category = "血量判定")
	void HP_PanDing(int32 JianShaoXueLiang);
private:
	int32 DangQianHP = 100;
	int32 MaxHP = 100;
};
