#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);

void OS_GetMacAddress(s32 macAddress) {
    MI_CpuCopy8(0x027FFCF4, macAddress, 6);
}
