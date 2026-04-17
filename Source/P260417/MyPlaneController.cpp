// Fill out your copyright notice in the Description page of Project Settings.


#include "MyPlaneController.h"
#include <EnhancedInputSubsystems.h>
#include "Kismet/GameplayStatics.h"

AMyPlaneController::AMyPlaneController()
{
}

void AMyPlaneController::OnPossess(APawn* aPawn)
{
	//Super::안해서 input을 받아오지 못한 거였음. 제대로 확인하자
	Super::OnPossess(aPawn);

	//UE_LOG(LogTemp, Warning, TEXT("OnPossess"));
	if (IsLocalController())
	{
		//UE_LOG(LogTemp, Warning, TEXT("IsLocalController"));
		//로컬플레이어컨트롤러에 있는 플레이어가 로컬플레이어 일때
		if (ULocalPlayer* LocalPlayer = Cast<ULocalPlayer>(Player))
		{
			//UE_LOG(LogTemp, Warning, TEXT("LocalPlayer"));
			//그 로컬 플레이어의 subsystem을 EnhancedInputLocalPlayerSubsystem으로 가져올 수 있을 때
			if (UEnhancedInputLocalPlayerSubsystem* InputSystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
			{
				//UE_LOG(LogTemp, Warning, TEXT("InputSystem"));
				//InputMappingContext가 있을 때
				if (InputMapping)
				{
					//UE_LOG(LogTemp, Warning, TEXT("InputMapping"));
					InputSystem->AddMappingContext(InputMapping, 0);
				}
			}
		}
	}
}
