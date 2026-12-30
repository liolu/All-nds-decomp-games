#include "m2c.h"

s32 MIi_CpuCopy16(s32, s32, s32);

void G3X_SetToonTable(s32 table) {
    MIi_CpuCopy16(table, 0x04000380, 0x40);
}
