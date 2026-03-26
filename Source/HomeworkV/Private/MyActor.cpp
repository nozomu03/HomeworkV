// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"
#include "Engine/Engine.h"
// Sets default values

AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();	
	move_count = 0;
	start_pos = GetActorLocation();
	if (GEngine) {
		SetActorLocation(FVector(0, 50, 0));
		EventTrigger();
		GEngine->AddOnScreenDebugMessage(-1, 50.0f, FColor::Cyan, FString::SanitizeFloat(FVector::Distance(start_pos, GetActorLocation())));
		GEngine->AddOnScreenDebugMessage(-1, 50.0f, FColor::Cyan, FString::FromInt(move_count));
	}
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AMyActor::OnDelay() {
	if(GEngine) {
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Red, TEXT("ON DELAY"));
	}
}

void AMyActor::EventTrigger() {
	for (int i = 0; i < count; i++) {
		if (FMath::RandRange(0, 1) == 0) {
			ActorTurn();
		}
		else {
			ActorMove();
		}
	}	
}

void AMyActor::ActorMove() {
	FVector ActorLocation = GetActorLocation();
	SetActorLocation(FVector(ActorLocation.X + 100, ActorLocation.Y, ActorLocation.Z));
	if (GEngine) {
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Red, ActorLocation.ToString());
	}
	move_count++;
}

void AMyActor::ActorTurn() {
	FRotator ActorRotation = GetActorRotation();
	AddActorLocalRotation(FRotator(0, 20.0f, 0));
	if (GEngine) {
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Blue, ActorRotation.ToString());
	}
}

