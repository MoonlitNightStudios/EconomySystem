// Copyright Moonlit Night Studios Ltd. All rights Reserved.

#include "TransactionComponent.h"

// Sets default values for this component's properties
UTransactionComponent::UTransactionComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}

ETransactionResult UTransactionComponent::CommitTransaction(TArray<FInventorySlot>& Cart, ACharacter* Customer)
{
	return ETransactionResult::Success;
}

void UTransactionComponent::GetItemsOnSale(TArray<FInventorySlot>& OutItems)
{
}

void UTransactionComponent::GetListOfServices(TArray<FInventorySlot>& OutServices)
{
}

TArray<FDiscount> UTransactionComponent::GetDiscounts(ACharacter* Customer)
{
	return TArray<FDiscount>();
}

TArray<FGameplayTag> UTransactionComponent::GetAcceptedCurrencies()
{
	return TArray<FGameplayTag>();
}

bool UTransactionComponent::WillAcceptCredit(ACharacter* Customer)
{
	return false;
}

void UTransactionComponent::RequestPurchaseOnCredit(ACharacter* Customer)
{
}


// Called when the game starts
void UTransactionComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void UTransactionComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

