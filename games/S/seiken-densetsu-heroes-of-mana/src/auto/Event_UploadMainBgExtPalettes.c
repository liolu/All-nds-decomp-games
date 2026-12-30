#include "m2c.h"
#include "ov119_state.h"

s32 GX_BeginLoadBGExtPltt(u32);
s32 GX_EndLoadBGExtPltt(u32);
u32 MIi_CpuCopy32(void *, s32, s32);
extern EventPaletteBuffers *sEventBuffers;

void Event_UploadMainBgExtPalettes(void) {
    u32 isDirty;
    u32 isDirty2;

    isDirty = sEventBuffers->mainExtDirty;
    if (isDirty == 0) {
        isDirty = sEventBuffers->mainExtDirty2;
        if (isDirty == 0) {
            return;
        }
    }
    GX_BeginLoadBGExtPltt(isDirty);
    if (sEventBuffers->mainExtDirty != 0) {
        MIi_CpuCopy32(((u8 *) sEventBuffers) + 0x200, 0x06886000, 0x200);
    }
    isDirty2 = sEventBuffers->mainExtDirty2;
    if (isDirty2 != 0) {
        isDirty2 = MIi_CpuCopy32(((u8 *) sEventBuffers) + 0xA20, 0x06886200, 0x200);
    }
    GX_EndLoadBGExtPltt(isDirty2);
    sEventBuffers->mainExtDirty  = 0;
    sEventBuffers->mainExtDirty2 = 0;
}
