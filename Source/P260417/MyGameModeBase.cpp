// Fill out your copyright notice in the Description page of Project Settings.


#include "MyGameModeBase.h"

AMyGameModeBase::AMyGameModeBase()
{
	//cpp X / UE Only
	//Property = 속성 = 멤버 변수
	//실행 중에 클래스의 정보를 가져오는 기능 -> Reflection
	/*for (TFieldIterator<FProperty> Iter(GetClass()); Iter; ++Iter)
	{
		auto Value = *Iter;
		UE_LOG(LogTemp, Warning, TEXT("Property %s"), *Value->GetName());
	}*/
}
