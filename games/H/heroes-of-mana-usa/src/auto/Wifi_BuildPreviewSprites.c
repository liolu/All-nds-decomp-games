/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

extern WifiPreview sWifiPreview;

static inline void writeSpriteAttributes(WifiPreviewOamEntry *sprite, s32 x, s32 y, s32 prio, u32 effect, u32 shape, u32 size,
                                         s32 charNo, s32 paletteNo) {
    u32 shapeBits = shape << 14;
    shapeBits |= size << 30;
    sprite->attr01 = effect | ((shapeBits | (y & 0xff)) | ((x & 0x1ff) << 16));
    sprite->attr2  = (charNo | (prio << 10)) | (paletteNo << 12);
}

void Wifi_BuildPreviewSprites(s32 x, s32 y, s32 anim, s32 prio) {
    s32 frameStart;
    s32 frameCount;
    s32 i;
    s32 totalWeight;
    s32 roll;
    s32 weight;
    s32 j;
    u16 cellNo;
    s32 partNo;
    s32 partCount;
    s32 partStart;
    s32 partIndex;
    WifiPreviewPart *part;

    anim--;
    frameCount  = sWifiPreview.anims[anim].count;
    frameStart  = sWifiPreview.anims[anim].start;
    totalWeight = 0;
    for (i = 0; i < frameCount; i++) {
        totalWeight += sWifiPreview.frames[frameStart + i].weight;
    }
    roll   = *(volatile s32 *) HW_VBLANK_COUNT_BUF % totalWeight;
    weight = 0;
    for (j = 0; j < frameCount; j++) {
        weight += sWifiPreview.frames[frameStart + j].weight;
        if (roll < weight) {
            break;
        }
    }
    cellNo    = sWifiPreview.frames[frameStart + j].cell;
    partIndex = 0;
    partCount = sWifiPreview.cells[cellNo].count;
    partNo    = sWifiPreview.cells[cellNo].start;
    partStart = partNo;
    for (; partIndex < partCount; partIndex++) {
        if (partIndex >= 0x10) {
            break;
        }
        part = &sWifiPreview.parts[partNo];
        partNo++;
        writeSpriteAttributes(&sWifiPreview.oam[partIndex], x + sWifiPreview.parts[partStart + partIndex].x,
                              y + sWifiPreview.parts[partStart + partIndex].y, prio,
                              ((u32) part->hflip << 28) | ((u32) part->vflip << 29), (u32) part->shape, (u32) part->size,
                              (sWifiPreview.parts[partStart + partIndex].tile + 0x5aa) / 2, part->pal + 10);
    }
    sWifiPreview.count = partIndex;
}
