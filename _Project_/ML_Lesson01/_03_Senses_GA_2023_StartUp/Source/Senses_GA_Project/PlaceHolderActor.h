// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PlaceHolderActor.generated.h"

UCLASS()
class SENSES_GA_PROJECT_API APlaceHolderActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APlaceHolderActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

private:
	TObjectPtr<USceneComponent> capsule_collider;
	TObjectPtr<USceneComponent> body_mesh;
	TObjectPtr<USceneComponent> eyes_mesh;

public:
	TObjectPtr<USceneComponent>  getEyes_Mesh() { return eyes_mesh; }

};
