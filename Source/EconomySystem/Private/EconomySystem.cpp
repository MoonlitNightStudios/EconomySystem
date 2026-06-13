// Copyright Moonlit Night Studios Ltd. All rights Reserved.

#include "EconomySystem.h"

#define LOCTEXT_NAMESPACE "FEconomySystemModule"

void FEconomySystemModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
}

void FEconomySystemModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FEconomySystemModule, EconomySystem)