#include "m2c.h"

M2C_UNK WifiSetupSystem_GetEntryRankB();                      /* extern */
M2C_UNK WifiSetupScore_PointsForRank();                      /* extern */

void WifiSetupSystem_GetEntryPointsB(void) {
    WifiSetupSystem_GetEntryRankB();
    WifiSetupScore_PointsForRank();
}
