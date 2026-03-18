// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFXLab02GameMode.h"
#include "NavesUSFXLab02HUD.h"
#include "NavesUSFXLab02Character.h"
#include "UObject/ConstructorHelpers.h"

ANavesUSFXLab02GameMode::ANavesUSFXLab02GameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPersonCPP/Blueprints/FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

	// use our custom HUD class
	HUDClass = ANavesUSFXLab02HUD::StaticClass();
}
