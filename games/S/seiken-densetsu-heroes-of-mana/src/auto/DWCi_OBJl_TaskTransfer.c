/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DC_FlushRange(s32, s32);
s32 GXS_LoadOAM(s32, s32, s32);
s32 GX_LoadOAM(s32, s32, s32);
extern s32 sOamMirror;

void DWCi_OBJl_TaskTransfer(void) {
    DC_FlushRange(sOamMirror, 0x800);
    GX_LoadOAM(sOamMirror, 0, 0x400);
    GXS_LoadOAM(sOamMirror + 0x400, 0, 0x400);
}
