#include "m2c.h"

M2C_UNK WifiSetupSystem_GetEntryTitleA();                      /* extern */
M2C_UNK WifiSetupScore_PointsForCategory();                      /* extern */

void WifiSetupSystem_GetEntryTitlePointsA(void) {
    WifiSetupSystem_GetEntryTitleA();
    WifiSetupScore_PointsForCategory();
}
