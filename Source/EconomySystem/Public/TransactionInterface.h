// Copyright Moonlit Night Studios Ltd. All rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TransactionInterface.generated.h"


// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UTransactionInterface : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class ECONOMYSYSTEM_API ITransactionInterface
{
	GENERATED_BODY()

	// Add interface functions to this class. This is the class that will be inherited to implement this interface.
public:

	virtual class UTransactionComponent* GetTransactionComponent() = 0;
	virtual class UInventoryComponent* GetInventoryComponent() = 0;

};
