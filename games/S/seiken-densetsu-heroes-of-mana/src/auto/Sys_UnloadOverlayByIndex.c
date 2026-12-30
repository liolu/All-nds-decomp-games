#include "m2c.h"

M2C_UNK OS_Terminate();
s32 FS_UnloadOverlay(M2C_UNK, s32);
extern M2C_UNK data_020376e0;

void Sys_UnloadOverlayByIndex(s32 arg0) {
    if (FS_UnloadOverlay(0, *((M2C_UNK *) ((s8 *) &data_020376e0 + (arg0 * 4)))) != 0) {
        return;
    }
    OS_Terminate();
}
