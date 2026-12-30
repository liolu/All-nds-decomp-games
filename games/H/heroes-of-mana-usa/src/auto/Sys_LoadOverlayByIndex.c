#include "m2c.h"

s32 FS_LoadOverlay(s32, s32);
s32 OS_Terminate();
s32 FS_SetDefaultDMA(s32);
extern M2C_UNK gOverlayIdTable;

void Sys_LoadOverlayByIndex(s32 index) {
    FS_SetDefaultDMA(4);
    if (FS_LoadOverlay(0, *((s32 *) ((s8 *) &gOverlayIdTable + (index * 4)))) != 0) {
        return;
    }
    OS_Terminate();
}
