#include "m2c.h"

s32 readNvram(s32, s32, u16 *);
extern s32 sWifiNvramAddr;

s32 DWCi_BACKUPlInit(u16 *buffer) {
    if (readNvram(0x20, 0x20, buffer) == 0) {
        return 0;
    }
    sWifiNvramAddr = (*buffer * 8) - 0x400;
    return 1;
}
