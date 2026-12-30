#include "m2c.h"
extern void Wifi_DrawTimeHms(s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawTimeHmsClipped(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds, s32 digitBase, s32 flags) {
    if (y > 0x18 && y <= 0xC0) {
        Wifi_DrawTimeHms(x, y, hours, minutes, seconds, digitBase, flags);
    }
}
