// Fill out your copyright notice in the Description page of Project Settings.


#include "Cuadrilla.h"
#include "Enemigo.h"

// Sets default values
ACuadrilla::ACuadrilla()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));

}

// Called when the game starts or when spawned
void ACuadrilla::BeginPlay()
{
	Super::BeginPlay();

    for (int i = 0; i < CantidadEnemigos; i++)
    {
        if (TiposEnemigos.Num() > 0)
        {
            int index = FMath::RandRange(0, TiposEnemigos.Num() - 1);

            FVector posicion = GetActorLocation() + FVector(i * 300, i * 300, 600);

            if (TiposEnemigos[index])
            {
                UE_LOG(LogTemp, Warning, TEXT("Spawn enemigo %d"), i);
                UE_LOG(LogTemp, Warning, TEXT("Cuadrilla activa: %s"), *GetName());
                GetWorld()->SpawnActor<AEnemigo>(TiposEnemigos[index], posicion, FRotator::ZeroRotator);
            }
        }
    }
	
}

// Called every frame
void ACuadrilla::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

