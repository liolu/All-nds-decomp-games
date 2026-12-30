/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

extern WirelessSettings sWirelessSettings;
u64 _s32_div_f(u32 seed, s32 max);

static inline void writeSpriteAttributes(WirelessPreviewOamEntry *sprite, s32 x, s32 y, s32 prio, u32 effect, u32 shape,
                                         u32 size, s32 charNo, s32 paletteNo) {
    u32 shapeBits = shape << 14;
    shapeBits |= size << 30;
    sprite->attr01 = effect | ((shapeBits | (y & 0xff)) | ((x & 0x1ff) << 16));
    sprite->attr2  = (charNo | (prio << 10)) | (paletteNo << 12);
}

void Wireless_BuildPreviewSprites(s32 x, s32 y, s32 group, s32 prio) {
    s32 totalWeight;
    s32 i;
    s32 roll;
    s32 weight;
    u16 frameCount;
    u16 frameStart;
    u16 cellNo;
    s32 partNo;
    s32 partCount;
    s32 partStart;
    s32 j;
    WirelessSpritePart *part;

    group--;
    frameCount  = sWirelessSettings.anims[group].count;
    totalWeight = 0;
    frameStart  = sWirelessSettings.anims[group].start;
    for (i = 0; i < frameCount; i++) {
        totalWeight += sWirelessSettings.frames[frameStart + i].count;
    }
    roll   = _s32_div_f(*(u32 *) HW_VBLANK_COUNT_BUF, totalWeight) >> 32;
    weight = 0;
    for (i = 0; i < frameCount; i++) {
        weight += sWirelessSettings.frames[frameStart + i].count;
        if (roll < weight) {
            break;
        }
    }
    cellNo    = sWirelessSettings.frames[frameStart + i].start;
    j         = 0;
    partCount = sWirelessSettings.cells[cellNo].count;
    partNo    = sWirelessSettings.cells[cellNo].start;
    partStart = partNo;
    for (; j < partCount; j++) {
        if (j >= 16) {
            break;
        }
        part = &sWirelessSettings.parts[partNo];
        partNo++;
        writeSpriteAttributes(&sWirelessSettings.oam[j], x + sWirelessSettings.parts[partStart + j].x,
                              y + sWirelessSettings.parts[partStart + j].y, prio,
                              ((u32) part->hflip << 28) | ((u32) part->vflip << 29), (u32) part->shape, (u32) part->size,
                              (sWirelessSettings.parts[partStart + j].tile + 0x690) / 2, part->pal + 10);
    }
    sWirelessSettings.unk_1C = j;
}
