// Copyright Moonlit Night Studios Ltd. All rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EmploymentInterface.generated.h"


USTRUCT(BlueprintType)
struct FEmployeeData
{
	GENERATED_BODY()
public:

	FName EmployeeName;
	FDateTime EmploymentDate;

};


// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UEmploymentInterface : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class ECONOMYSYSTEM_API IEmploymentInterface
{
	GENERATED_BODY()

	// Add interface functions to this class. This is the class that will be inherited to implement this interface.
public:

	virtual FEmployeeData HireEmployee(ACharacter* Employee) = 0;

	virtual bool FireEmployee(ACharacter* Employee) = 0;

	virtual TArray<FEmployeeData>& GetAllEmployees() = 0;

	virtual bool IsAnEmployee(ACharacter* Character) = 0;

	virtual FEmployeeData GetEmployeeData(ACharacter* Employee) = 0;

};
