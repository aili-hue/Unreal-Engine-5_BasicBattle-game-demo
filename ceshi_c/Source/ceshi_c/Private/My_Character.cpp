// Fill out your copyright notice in the Description page of Project Settings.

#include "My_Character.h"
#include"MyStruct.h"
#include"Myus.h"

#include "Component/HP_Component.h"//actor组件

#include"Components/ChildActorComponent.h"//actor子组件


#include"GameFramework/SpringArmComponent.h"//弹簧臂组件
#include"Camera/CameraComponent.h"//摄像机组件


#include"InputMappingContext.h"//输入映射上下文
#include"InputAction.h"//输入映射

#include"EnhancedInputSubsystems.h"//增强输入子系统
#include"EnhancedInputComponent.h"//增强输入组件

#include"GameFramework/CharacterMovementComponent.h"//角色移动组件

// Sets default values
AMy_Character::AMy_Character()
{
	ChildActorComponent = CreateDefaultSubobject<UChildActorComponent>(TEXT("武器组件"));
	ChildActorComponent->SetupAttachment(GetMesh(), WuQiCao);
	//摄像机和弹簧臂
	tan = CreateDefaultSubobject<USpringArmComponent>(TEXT("tanhuang"));
	tan->SetupAttachment(GetRootComponent());
	BianHuan_HuaLun = 150.f;
	MoRen_HuaLun = 150.f;
	she = CreateDefaultSubobject<UCameraComponent>(TEXT("shexaing"));
	she->SetupAttachment(tan);
	//HP组件
	HP_Component = CreateDefaultSubobject<UHP_Component>(TEXT("血量组件"));
	
	//角色移动速度
	GetCharacterMovement()->MaxWalkSpeed = YuanSuDu;
	//连招
	LianZhaoShuLiang = 0;
}
AMy_Character::~AMy_Character()
{
}
void AMy_Character::move(const FInputActionValue& Playerinput)
{
	FVector2D yidong = Playerinput.Get<FVector2D>();
	FRotator xuanzhun = Controller->GetControlRotation();//旋转=控制器->获取控制器旋转
	FRotator ya(0, xuanzhun.Yaw, 0);
	FVector qianhou = FRotationMatrix(ya).GetUnitAxis(EAxis::X);//前后
	FVector zuoyou = FRotationMatrix(ya).GetUnitAxis(EAxis::Y);//左右
	AddMovementInput(qianhou, yidong.Y);
	AddMovementInput(zuoyou, yidong.X);
}
void AMy_Character::jump(const FInputActionValue& Playerinput)
{
	InputJump_Evebt();
	Jump();
	LianZhaoShuLiang = 0;
}
void AMy_Character::ShuBiao_YiDong(const FInputActionValue& Playerinput)
{
	FVector2D yidong = Playerinput.Get<FVector2D>();
	AddControllerYawInput(yidong.X);
	AddControllerPitchInput(yidong.Y);
}
void AMy_Character::jiasu(const FInputActionValue& Playerinput)
{
	InputJiaSu();
	//BShiFouJiaSu = !BShiFouJiaSu;//取反
	//	if (BShiFouJiaSu) 
	//	{
	//		GetCharacterMovement()->MaxWalkSpeed = sudu;
	//	}
	//	else
	//	{
	//		GetCharacterMovement()->MaxWalkSpeed = YuanSuDu;
	//	}
	if (GetCharacterMovement()->MaxWalkSpeed == YuanSuDu)
	{
		GetCharacterMovement()->MaxWalkSpeed = sudu;
	}
	else
	{
		GetCharacterMovement()->MaxWalkSpeed = YuanSuDu;
	}
}
void AMy_Character::ShuBiao_HuaLun(const FInputActionValue& Playerinput)
{
	float ShuRuZhi = Playerinput.Get<float>();
	BianHuan_HuaLun = BianHuan_HuaLun + ShuRuZhi * 3.f;
	BianHuan_HuaLun = FMath::Clamp(BianHuan_HuaLun, 90.f, 150.f);
}
void AMy_Character::ShuBiao_ZuoJian(const FInputActionValue& Playerinput)
{
	ShuBiaoZuoJian_Evebt();
	//如果玩家攻击时角色速度等于最大速度时，就将角色速度设置为正常速度
	if (GetCharacterMovement()->MaxWalkSpeed == sudu)GetCharacterMovement()->MaxWalkSpeed = YuanSuDu;
}
void AMy_Character::ShuFouLianZhao()
{
	++LianZhaoShuLiang;
	if (LianZhaoShuLiang >= 3)LianZhaoShuLiang = 0;
}
// Called when the game starts or when spawned
void AMy_Character::BeginPlay()
{
	Super::BeginPlay();

	if (APlayerController* wanji = Cast<APlayerController>(GetController()))//将控制器转换为玩家控制器
	{
		if (ULocalPlayer* ben = wanji->GetLocalPlayer())//获取本地玩家
		{
			if (UEnhancedInputLocalPlayerSubsystem* xitong = ben->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())//获取增强输入本地玩家子系统
			{
				if (IMC_JueSe)//判断是否被绑定
				{
					xitong->AddMappingContext(IMC_JueSe, 0);//将映射上下文添加到增强输入本地玩家子系统
				}
			}
		}
	}

}
// Called every frame
void AMy_Character::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	MoRen_HuaLun = FMath::FInterpTo(MoRen_HuaLun, BianHuan_HuaLun, DeltaTime, 10.f);
	tan->TargetArmLength = MoRen_HuaLun;
}

// Called to bind functionality to input
void AMy_Character::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	if (UEnhancedInputComponent* zujian = Cast<UEnhancedInputComponent>(PlayerInputComponent))//将旧版玩家输入组件转换为增强输入子系统组件
	{

		zujian->BindAction(IA_Move, ETriggerEvent::Triggered, this, &AMy_Character::move);//绑定输入移动
		zujian->BindAction(IA_Jemp, ETriggerEvent::Started, this, &AMy_Character::jump);//绑定输入跳跃
		zujian->BindAction(IA_ShuBiao_YiDong, ETriggerEvent::Triggered, this, &AMy_Character::ShuBiao_YiDong);//绑定输入鼠标移动
		zujian->BindAction(IA_chongci, ETriggerEvent::Started, this, &AMy_Character::jiasu);//加速
		zujian->BindAction(IA_ShuBiao_HuaLun, ETriggerEvent::Triggered, this, &AMy_Character::ShuBiao_HuaLun);//鼠标滑轮
		zujian->BindAction(IA_ShuBiao_ZuoJian, ETriggerEvent::Started, this, &AMy_Character::ShuBiao_ZuoJian);//鼠标左键
	}
}
