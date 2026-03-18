// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once 

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "NavesUSFXLab02HUD.generated.h"

UCLASS()
class ANavesUSFXLab02HUD : public AHUD
{
	GENERATED_BODY()

public:
	ANavesUSFXLab02HUD();

	/** Primary draw call for the HUD */
	virtual void DrawHUD() override;

private:
	/** Crosshair asset pointer */
	class UTexture2D* CrosshairTex;

};

