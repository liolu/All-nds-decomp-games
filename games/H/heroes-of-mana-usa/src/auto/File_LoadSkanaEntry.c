#include "m2c.h"

s32 File_FindSkanaEntry();
s32 OS_AllocFromHeap(M2C_UNK, M2C_UNK, s32);
M2C_UNK OS_Terminate();
M2C_UNK FS_ReadFile(M2C_UNK *, s32, s32);
s32 FS_SeekFile(M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK data_02036744;

s32 File_LoadSkanaEntry(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = File_FindSkanaEntry();
    if (*arg2 == 0) {
        return 0;
    }
    if (FS_SeekFile(&data_02036744, temp_r1, 0) == 0) {
        OS_Terminate();
    }
    temp_r0 = OS_AllocFromHeap(0, -1, *arg2);
    FS_ReadFile(&data_02036744, temp_r0, *arg2);
    return temp_r0;
}
