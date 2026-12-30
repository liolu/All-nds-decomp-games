#include "m2c.h"

s32 WifiSetupHeap_AllocZeroed(s32, s32);

void WifiSetupClient_Alloc(s32 size) {
    WifiSetupHeap_AllocZeroed(size, 0x20);
}
