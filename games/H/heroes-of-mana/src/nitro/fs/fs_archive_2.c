#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);

s32 FSi_ReadMemCallback(void *arc, s32 dst, s32 pos, s32 size) {
    MI_CpuCopy8(M2C_FIELD(arc, s32 *, 0x28) + pos, dst, size);
    return 0;
}
