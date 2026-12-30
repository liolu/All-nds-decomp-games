#include "m2c.h"

s32 WifiSetupSystem_GetEntryRankB();
s32 WifiSetupScore_PointsForRank();

void WifiSetupSystem_GetEntryPointsB(void) {
    WifiSetupSystem_GetEntryRankB();
    WifiSetupScore_PointsForRank();
}
