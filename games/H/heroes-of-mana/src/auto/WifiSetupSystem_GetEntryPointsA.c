#include "m2c.h"

s32 WifiSetupSystem_GetEntryRankA();
s32 WifiSetupScore_PointsForRank();

void WifiSetupSystem_GetEntryPointsA(void) {
    WifiSetupSystem_GetEntryRankA();
    WifiSetupScore_PointsForRank();
}
