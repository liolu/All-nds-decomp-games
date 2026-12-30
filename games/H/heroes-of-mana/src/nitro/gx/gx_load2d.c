#include "engine.h"
#include "m2c.h"

void MI_DmaCopy16(s32, s32, s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
extern s32 GXi_DmaId;
void MI_DmaCopy32(s32, s32, s32, s32);
void MIi_CpuCopy32(s32, s32, s32);

void GX_LoadBGPltt(s32 src, s32 offset, s32 size) {
    if ((GXi_DmaId != -1) && ((u32) size > 0x1CU)) {
        MI_DmaCopy16(GXi_DmaId, src, offset + 0x05000000, size);
        return;
    }
    MIi_CpuCopy16(src, offset + 0x05000000, size);
}

void GXS_LoadBGPltt(s32 src, s32 offset, s32 size) {
    if ((GXi_DmaId != -1) && ((u32) size > 0x1CU)) {
        MI_DmaCopy16(GXi_DmaId, src, offset + 0x05000400, size);
        return;
    }
    MIi_CpuCopy16(src, offset + 0x05000400, size);
}

void GX_LoadOBJPltt(s32 src, s32 offset, s32 size) {
    if ((GXi_DmaId != -1) && ((u32) size > 0x1CU)) {
        MI_DmaCopy16(GXi_DmaId, src, offset + 0x05000200, size);
        return;
    }
    MIi_CpuCopy16(src, offset + 0x05000200, size);
}

void GXS_LoadOBJPltt(s32 src, s32 offset, s32 size) {
    if ((GXi_DmaId != -1) && ((u32) size > 0x1CU)) {
        MI_DmaCopy16(GXi_DmaId, src, offset + 0x05000600, size);
        return;
    }
    MIi_CpuCopy16(src, offset + 0x05000600, size);
}

void GX_LoadOAM(s32 src, s32 offset, s32 size) {
    if ((GXi_DmaId != -1) && ((u32) size > 0x30U)) {
        MI_DmaCopy32(GXi_DmaId, src, offset + 0x07000000, size);
        return;
    }
    MIi_CpuCopy32(src, offset + 0x07000000, size);
}

void GXS_LoadOAM(s32 src, s32 offset, s32 size) {
    if ((GXi_DmaId != -1) && ((u32) size > 0x30U)) {
        MI_DmaCopy32(GXi_DmaId, src, offset + 0x07000400, size);
        return;
    }
    MIi_CpuCopy32(src, offset + 0x07000400, size);
}
