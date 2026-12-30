#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);

s32 FSi_WriteMemCallback(void *arc, s32 src, s32 pos, s32 size) {
    MI_CpuCopy8(src, M2C_FIELD(arc, s32 *, 0x28) + pos, size);
    return 0;
}
