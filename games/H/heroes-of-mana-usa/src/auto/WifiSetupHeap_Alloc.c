#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);
s32 WifiSetupHeap_AllocZeroed();

s32 WifiSetupHeap_Alloc(s32 size) {
    s32 block;

    block = WifiSetupHeap_AllocZeroed();
    MI_CpuFill8(block, 0, size);
    return block;
}
