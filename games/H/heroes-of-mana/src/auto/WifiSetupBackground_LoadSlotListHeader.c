/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBackground_LoadHeader(s32);                   /* extern */
void *WifiSetupConnections_GetEdit();                        /* extern */

void WifiSetupBackground_LoadSlotListHeader(void) {
    WifiSetupBackground_LoadHeader(M2C_FIELD(WifiSetupConnections_GetEdit(), u8 *, 0xF4) + 2);
}
