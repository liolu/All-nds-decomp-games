#include "m2c.h"

u8 *WifiSetupConnections_GetEdit(void);
s32 DWC_BACKUPlCheckAddress(u8 *);
s32 DWC_BACKUPlCheckIp(u8 *, u8 *);

s32 WifiSetupSettings_IsComplete(void) {
    u8 *p = WifiSetupConnections_GetEdit();
    if (p[0x40] == 0) {
        return 0;
    }
    if (p[0xF6] == 0 && DWC_BACKUPlCheckAddress(p + 0xC8) == 0 && DWC_BACKUPlCheckAddress(p + 0xCC) == 0) {
        return 0;
    }
    if (p[0xF5] == 0) {
        if (DWC_BACKUPlCheckAddress(p + 0xC0) == 0) {
            return 0;
        }
        if (DWC_BACKUPlCheckAddress(p + 0xC4) == 0) {
            return 0;
        }
        if (DWC_BACKUPlCheckIp(p + 0xC0, p + 0xF0) == 0) {
            return 0;
        }
    }
    return 1;
}
