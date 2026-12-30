#include "m2c.h"

s32 WifiSetupHeap_AllocZeroed(s32, s32);

void WifiSetupConnectionTest_Alloc(void *name, s32 size) {
    WifiSetupHeap_AllocZeroed(size, 0x20);
}
