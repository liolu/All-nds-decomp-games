#include "m2c.h"
#include "ov119_state.h"

s32 GXS_BeginLoadBGExtPltt(u32);
s32 GXS_EndLoadBGExtPltt(u32);
u32 MIi_CpuCopy32(void *, s32, s32);
extern EventPaletteBuffers *sEventBuffers;

void Event_UploadSubBgExtPalettes(void) {
    u32 isDirty;
    u32 isDirty2;

    isDirty = sEventBuffers->subExtDirty;
    if (isDirty == 0) {
        isDirty = sEventBuffers->subExtDirty2;
        if (isDirty == 0) {
            return;
        }
    }
    GXS_BeginLoadBGExtPltt(isDirty);
    if (sEventBuffers->subExtDirty != 0) {
        MIi_CpuCopy32(((u8 *) sEventBuffers) + 0x610, 0x0689E000, 0x200);
    }
    isDirty2 = sEventBuffers->subExtDirty2;
    if (isDirty2 != 0) {
        isDirty2 = MIi_CpuCopy32(((u8 *) sEventBuffers) + 0xE30, 0x0689E200, 0x200);
    }
    GXS_EndLoadBGExtPltt(isDirty2);
    sEventBuffers->subExtDirty  = 0;
    sEventBuffers->subExtDirty2 = 0;
}
