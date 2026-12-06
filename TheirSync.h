#pragma once

#include <YRPP.h>

struct TheirSync
{
	// The lockstep's per-connection sync state: 7 at 0xAFA358 in the game, more when a 30-player spawner
	// moves it. Count is how many there are room for.
	static inline TheirSync* Array = reinterpret_cast<TheirSync*>(0xAFA358);
	static inline int Count = 7;

	int Frame;
	int CommandsSent;
	int CommandsReceived;
	int ResponseTime;
	int RouterResponseTime;
	int LastHeardTime;
};
static_assert(sizeof(TheirSync) == 0x18);
