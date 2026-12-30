#include "m2c.h"

s32 *OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK OS_FreeToHeap(M2C_UNK, M2C_UNK, s32 *);
M2C_UNK OS_Terminate();
M2C_UNK FS_InitFile(M2C_UNK *);
s32 FS_OpenFile(M2C_UNK *, M2C_UNK *);
s32 FS_ReadFile(M2C_UNK *, s32 *, M2C_UNK);
s32 FS_SeekFile(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK data_02035a70;
extern s32 data_02036740;
extern M2C_UNK data_02036744;

void File_OpenSkanaArchive(void) {
    s32 *temp_r0_2;
    s32 temp_r0;

    FS_InitFile(&data_02036744);
    temp_r0       = FS_OpenFile(&data_02036744, &data_02035a70);
    data_02036740 = temp_r0;
    if (temp_r0 == 0) {
        OS_Terminate();
    }
    if (FS_SeekFile(&data_02036744, 0, 0) != 1) {
        return;
    }
    temp_r0_2 = OS_AllocFromHeap(0, -1, 0x10);
    if ((FS_ReadFile(&data_02036744, temp_r0_2, 4) < 0) || (*temp_r0_2 != 0x47414E41)) {
        OS_Terminate();
    }
    if (temp_r0_2 == NULL) {
        return;
    }
    OS_FreeToHeap(0, -1, temp_r0_2);
}
