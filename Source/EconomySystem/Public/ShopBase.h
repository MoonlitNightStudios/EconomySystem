// Copyright Moonlit Night Studios Ltd. All rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TransactionInterface.h"
#include "ShopBase.generated.h"

UCLASS()
class ECONOMYSYSTEM_API AShopBase : public AActor, public ITransactionInterface
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AShopBase();

	/** Component managing transactions */
	UPROPERTY(Category = Economy, VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
	TObjectPtr<UTransactionComponent> TransactionComponent;

	/** Component managing the shop inventory */
	UPROPERTY(Category = Economy, VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
	TObjectPtr<UInventoryComponent> Inventory;

	/*********************** Begin ITransactionInterface *****************************/
	virtual class UTransactionComponent* GetTransactionComponent() override { return TransactionComponent; }
	virtual class UInventoryComponent* GetInventoryComponent() override { return Inventory; }
	/************************ End ITransactionInterface ******************************/

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
