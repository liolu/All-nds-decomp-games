#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
extern s32 sNetData;

void WifiSetupNet_GetSsid(s32 ssidOut) {
    MI_CpuCopy8(sNetData + 0x440, ssidOut, 0x20);
}
