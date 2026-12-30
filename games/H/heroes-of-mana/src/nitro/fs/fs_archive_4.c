#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);

s32 FSi_ReadMemoryCore(s32 file, s32 dst, s32 pos, s32 size) {
    MI_CpuCopy8(pos, dst, size);
    return 0;
}
