#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include"Myus.h"
#include "InputAction.h"


#include "My_Character.generated.h"

class UHP_Component;

UCLASS()
class CESHI_C_API AMy_Character : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	AMy_Character();
	~AMy_Character();
//************************************************
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "武器组件")
	TObjectPtr<UChildActorComponent>ChildActorComponent;

//弹簧臂与摄像机
	UPROPERTY(VisibleAnywhere, BlueprintReadWrite)
	TObjectPtr<class USpringArmComponent>tan;
	UPROPERTY(VisibleAnywhere, BlueprintReadWrite)
	TObjectPtr<class UCameraComponent>she;
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	FName WuQiCao = TEXT("hand_r插槽");
//************************************************输入映射和映射上下文
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "映射上下文")
	TObjectPtr<class UInputMappingContext>IMC_JueSe;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "输入映射|移动")
	TObjectPtr<class UInputAction>IA_Move;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "输入映射|跳跃")
	TObjectPtr< UInputAction>IA_Jemp;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "输入映射|冲刺")
	TObjectPtr< UInputAction>IA_chongci;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "输入映射|鼠标移动")
	TObjectPtr< UInputAction>IA_ShuBiao_YiDong;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "输入映射|鼠标滑轮")
	TObjectPtr< UInputAction>IA_ShuBiao_HuaLun;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "输入映射|鼠标左键")
	TObjectPtr< UInputAction>IA_ShuBiao_ZuoJian;

//****************************************************操作逻辑
	void move(const FInputActionValue& Playerinput);//移动
	void jump(const FInputActionValue& Playerinput);//跳跃
	void ShuBiao_YiDong(const FInputActionValue& Playerinput);//鼠标移动视角
	void jiasu(const FInputActionValue& Playerinput);//加速
	void ShuBiao_HuaLun(const FInputActionValue& Playerinput);//鼠标滑轮
	float MoRen_HuaLun;
	float BianHuan_HuaLun;

	void ShuBiao_ZuoJian(const FInputActionValue& Playerinput);//鼠标左键
//*************************************************
	UFUNCTION(BlueprintImplementableEvent, Category = "输入|鼠标左键")
	void ShuBiaoZuoJian_Evebt();
	UFUNCTION(BlueprintImplementableEvent, Category = "输入|跳跃")
	void InputJump_Evebt();
	UFUNCTION(BlueprintImplementableEvent, Category = "输入|跳跃")
	void InputJiaSu();

//连招
	UFUNCTION(BlueprintCallable, Category = "角色|是否连招")
	void ShuFouLianZhao();
protected:
	virtual void BeginPlay() override;
 
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "加速度")
	//角色移动速度
	float sudu = 600.f;
	float YuanSuDu = 300.f;
	bool BShiFouJiaSu = false;
	//*************************************************连招计算变量
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "连招次数")
	int32 LianZhaoShuLiang;
	//**************************************************血量组件
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TObjectPtr<UHP_Component>HP_Component;

private:
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
};
//*********************************************
