/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBackground_LoadHeader(s32);
void *WifiSetupConnections_GetEdit();

void WifiSetupBackground_LoadSlotListHeader(void) {
    WifiSetupBackground_LoadHeader(M2C_FIELD(WifiSetupConnections_GetEdit(), u8 *, 0xF4) + 2);
}
