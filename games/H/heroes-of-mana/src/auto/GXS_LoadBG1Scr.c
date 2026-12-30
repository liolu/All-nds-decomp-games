#include "m2c.h"

s32 G2S_GetBG1ScrPtr();
s32 MI_DmaCopy16(s32, s32, s32, u32);
s32 MIi_CpuCopy16(s32, s32, u32);
extern s32 GXi_DmaId;

void GXS_LoadBG1Scr(s32 src, s32 offset, u32 size) {
    s32 screenBase;

    screenBase = G2S_GetBG1ScrPtr();
    if ((GXi_DmaId != -1) && (size > 0x1CU)) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}
