#include "m2c.h"

M2C_UNK WifiSetupSystem_GetEntryRankA();                      /* extern */
M2C_UNK WifiSetupScore_PointsForRank();                      /* extern */

void WifiSetupSystem_GetEntryPointsA(void) {
    WifiSetupSystem_GetEntryRankA();
    WifiSetupScore_PointsForRank();
}
