// Fill out your copyright notice in the Description page of Project Settings.


#include "BasicPC.h"
#include <EnhancedInputSubsystems.h>
#include "InputMappingContext.h"

void ABasicPC::OnPossess(APawn* aPawn)
{
	Super::OnPossess(aPawn);

	if (IsLocalPlayerController())
	{
		UEnhancedInputLocalPlayerSubsystem* SubSystem =
			ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());
		
			if (SubSystem)
			{
				SubSystem->ClearAllMappings();
				for (const auto& IMC : IMC_Basics)
				{
					SubSystem->AddMappingContext(IMC.LoadSynchronous(),0);
				}
			}
		
	}

}

void ABasicPC::OnUnPossess()
{
	Super::OnUnPossess();
	if (IsLocalPlayerController())
	{
		UEnhancedInputLocalPlayerSubsystem* SubSystem =
			ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());

		if (SubSystem)
		{
			SubSystem->ClearAllMappings();
		}
	}
}
