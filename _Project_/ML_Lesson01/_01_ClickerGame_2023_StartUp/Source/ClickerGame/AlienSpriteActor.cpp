// Fill out your copyright notice in the Description page of Project Settings.


#include "AlienSpriteActor.h"

#include "Kismet/GameplayStatics.h"

// Sets default values
AAlienSpriteActor::AAlienSpriteActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AAlienSpriteActor::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AAlienSpriteActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
