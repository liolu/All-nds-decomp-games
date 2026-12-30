#include "m2c.h"

s32 WifiSetupSystem_GetEntryTitleA();
s32 WifiSetupScore_PointsForCategory();

void WifiSetupSystem_GetEntryTitlePointsA(void) {
    WifiSetupSystem_GetEntryTitleA();
    WifiSetupScore_PointsForCategory();
}
