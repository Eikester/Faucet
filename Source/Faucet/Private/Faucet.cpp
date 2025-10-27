// Copyright Epic Games, Inc. All Rights Reserved.

#include "Faucet.h"
#include "Patching/NativeHookManager.h"

#define LOCTEXT_NAMESPACE "FFaucetModule"

DEFINE_LOG_CATEGORY(LogFaucet);

void FFaucetModule::StartupModule()
{
}

void FFaucetModule::ShutdownModule()
{
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_GAME_MODULE(FFaucetModule, Faucet)