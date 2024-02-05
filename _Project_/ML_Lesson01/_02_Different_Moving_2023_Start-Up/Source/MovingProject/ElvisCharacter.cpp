// Fill out your copyright notice in the Description page of Project Settings.

#include "ElvisCharacter.h"
#include "Engine/Classes/Components/CapsuleComponent.h"
#include "Engine/Classes/Kismet/KismetMathLibrary.h"

// Sets default values
AElvisCharacter::AElvisCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AElvisCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AElvisCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AElvisCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

