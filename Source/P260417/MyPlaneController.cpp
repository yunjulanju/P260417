// Fill out your copyright notice in the Description page of Project Settings.


#include "MyPlaneController.h"
#include <EnhancedInputSubsystems.h>
#include "Kismet/GameplayStatics.h"

AMyPlaneController::AMyPlaneController()
{
}

void AMyPlaneController::OnPossess(APawn* aPawn)
{
	if (!IsLocalController())
	{
		return;
	}

	//로컬플레이어컨트롤러에 있는 플레이어가 로컬플레이어 일때
	if (ULocalPlayer* LocalPlayer = Cast<ULocalPlayer>(Player))
	{
		//그 로컬 플레이어의 subsystem을 EnhancedInputLocalPlayerSubsystem으로 가져올 수 있을 때
		if (UEnhancedInputLocalPlayerSubsystem* InputSystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
		{
			//InputMappingContext가 있을 때
			if (InputMapping)
			{
				InputSystem->AddMappingContext(InputMapping, 0);
			}
		}
	}
}
