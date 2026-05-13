
#include "Component/HP_Component.h"

UHP_Component::UHP_Component()
{

}

int32 UHP_Component::GetDangQianHP()
{
	return DangQianHP;
}

int32 UHP_Component::GetMaxHP()
{
	return MaxHP;
}

void UHP_Component::SteDangQianHP(int32 XiuGai)
{
	DangQianHP = XiuGai;
}

void UHP_Component::SteMaxHP(int32 XiuGai)
{
	MaxHP = XiuGai;
}

void UHP_Component::HP_PanDing(int32 JianShaoXueLiang)
{
	if (DangQianHP > 0)
	{
		DangQianHP -= JianShaoXueLiang;
		return;
	}
	DangQianHP = 0;
}
