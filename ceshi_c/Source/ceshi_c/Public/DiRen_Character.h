#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "DiRen_Character.generated.h"

UCLASS()
class CESHI_C_API ADiRen_Character : public ACharacter
{
	GENERATED_BODY()

public:
	ADiRen_Character();

	UFUNCTION(BlueprintCallable, Category = "角色|速度")
	void SetSuDu(float SuDu);

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TObjectPtr<class UHP_Component>HP_Component;

	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	TObjectPtr<class UChildActorComponent>ZiActorComponent;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FName gugeming = TEXT("hand_r插槽");
	//连招
	UFUNCTION(BlueprintCallable, Category = "角色|是否连招")
	void shifoulianzhao();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "连招次数")
	int32 LianZhaoShuLiang = 0;

protected:
	virtual void BeginPlay() override;

public:
};