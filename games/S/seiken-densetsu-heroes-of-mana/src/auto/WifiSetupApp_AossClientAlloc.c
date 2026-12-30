#include "m2c.h"

s32 WifiSetupHeap_AllocZeroed(s32, s32);

void WifiSetupApp_AossClientAlloc(s32 size) {
    WifiSetupHeap_AllocZeroed(size, 0x20);
}
