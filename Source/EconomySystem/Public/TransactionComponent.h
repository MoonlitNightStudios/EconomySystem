// Copyright Moonlit Night Studios Ltd. All rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "InventorySharedTypes.h"
#include "TransactionComponent.generated.h"


UENUM(BlueprintType)
enum ETransactionResult
{
	Success,
	Denied_BadRep,
	Denied_InsufficientCurrency,
	Denied_BlacklistedAtStore,
	Denied_InvalidCart,
	FailureToProcess
};


USTRUCT(BlueprintType)
struct FTransactionLogEntry
{
	GENERATED_BODY()
public:



};


USTRUCT(BlueprintType)
struct FDiscount
{
	GENERATED_BODY()
public:



};


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class ECONOMYSYSTEM_API UTransactionComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UTransactionComponent();

	UPROPERTY(BlueprintReadOnly, Category = "Economy|Transactions")
	TArray<FTransactionLogEntry> TransactionLogs;

	virtual ETransactionResult CommitTransaction(TArray<FInventorySlot>& Cart, ACharacter* Customer);

	virtual void GetItemsOnSale(TArray<FInventorySlot>& OutItems);

	virtual void GetListOfServices(TArray<FInventorySlot>& OutServices);

	virtual TArray<FDiscount> GetDiscounts(ACharacter* Customer = nullptr);

	virtual TArray<FGameplayTag> GetAcceptedCurrencies();

	//return true if this store will accept credit for this customer
	virtual bool WillAcceptCredit(ACharacter* Customer);

	virtual void RequestPurchaseOnCredit(ACharacter* Customer);// Callback::Success, Callback::failure)

	//virtual TArray<> GetActiveCreditsFor(ACharacter* Customer) = 0;

	//virtual TArray<> GetTransactionRecords() = 0;

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

		
};
