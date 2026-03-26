// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

UCLASS()
class HOMEWORKV_API AMyActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMyActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	const int count = 10;
	int move_count;
	FVector start_pos;
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	virtual void EventTrigger();
	virtual void OnDelay();
	virtual void ActorMove();
	virtual void ActorTurn();
};
