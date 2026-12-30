#include "m2c.h"

s32 OS_Terminate();
s32 FS_UnloadOverlay(s32, s32);
extern M2C_UNK gOverlayIdTable;

void Sys_UnloadOverlayByIndex(s32 index) {
    if (FS_UnloadOverlay(0, *((s32 *) ((s8 *) &gOverlayIdTable + (index * 4)))) != 0) {
        return;
    }
    OS_Terminate();
}
