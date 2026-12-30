#include "m2c.h"

void FS_SetArchiveProc(void *arc, s32 proc, s32 flags) {
    s32 procFunc;
    s32 procFlags;

    procFunc  = proc;
    procFlags = flags;
    if (procFlags == 0) {
        procFunc = 0;
    } else if (procFunc == 0) {
        procFlags = 0;
    }
    M2C_FIELD(arc, s32 *, 0x54) = procFunc;
    M2C_FIELD(arc, s32 *, 0x58) = procFlags;
}
