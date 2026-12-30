#include "m2c.h"

s32 FS_LoadOverlay(M2C_UNK, s32);
M2C_UNK OS_Terminate();
M2C_UNK FS_SetDefaultDMA(M2C_UNK);
extern M2C_UNK data_02035880;

void Sys_LoadOverlayByIndex(s32 arg0) {
    FS_SetDefaultDMA(4);
    if (FS_LoadOverlay(0, *((M2C_UNK *) ((s8 *) &data_02035880 + (arg0 * 4)))) != 0) {
        return;
    }
    OS_Terminate();
}
