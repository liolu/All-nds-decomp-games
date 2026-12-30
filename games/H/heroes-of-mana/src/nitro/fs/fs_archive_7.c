#include "m2c.h"

s32 MI_CpuFill8(void *, s32, s32);

void FS_InitArchive(void *arc) {
    MI_CpuFill8(arc, 0, 0x5C);
    M2C_FIELD(arc, s32 *, 0x10) = 0;
    M2C_FIELD(arc, s32 *, 0xC)  = 0;
    M2C_FIELD(arc, s32 *, 0x18) = 0;
    M2C_FIELD(arc, s32 *, 0x14) = 0;
}
