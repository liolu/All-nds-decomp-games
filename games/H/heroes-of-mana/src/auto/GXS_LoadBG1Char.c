#include "m2c.h"

s32 G2S_GetBG1CharPtr();
s32 MI_DmaCopy32(s32, s32, s32, u32);
s32 MIi_CpuCopy32(s32, s32, u32);
extern s32 GXi_DmaId;

void GXS_LoadBG1Char(s32 src, s32 offset, u32 size) {
    s32 charBase;

    charBase = G2S_GetBG1CharPtr();
    if ((GXi_DmaId != -1) && (size > 0x30U)) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}
