#include "m2c.h"

M2C_UNK File_LoadUnitParamTables(M2C_UNK);
M2C_UNK Sys_AllocGameDatabase();
s32 OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK MIi_CpuClear16(M2C_UNK, s32, M2C_UNK);
extern s32 data_0203673c;

void Sys_InitGameDatabase(void) {
    s32 temp_r0;

    temp_r0       = OS_AllocFromHeap(0, -1, 0x34);
    data_0203673c = temp_r0;
    MIi_CpuClear16(0, temp_r0, 0x34);
    Sys_AllocGameDatabase();
    File_LoadUnitParamTables(0);
}
