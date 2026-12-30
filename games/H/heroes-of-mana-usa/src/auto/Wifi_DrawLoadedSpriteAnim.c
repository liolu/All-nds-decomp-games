/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

extern WifiWork sWifiWork;

static inline void writeSpriteAttributes(u32 frameCount, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape,
                                         s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    WifiOamEntry *sprite;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    sprite         = &sWifiWork.oam[frameCount];
    sprite->attr01 = flip | ((form | ((y & 0xff) | 0x2000)) | ((x & 0x1ff) << 16));
    sprite->attr2  = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cellNo group of an animation */
void Wifi_DrawLoadedSpriteAnim(s32 x, s32 y, s32 anim, s32 prio) {
    s32 partNo;
    s32 weight;
    s32 totalWeight;
    s32 partCount;
    s32 frameStart;
    s32 frameCount;
    s32 roll;
    u16 cellNo;
    s32 i;
    WifiSpritePart *part;
    u32 oamNo;
    s32 partStart;
    s32 j;

    frameCount  = sWifiWork.anims[anim].count;
    frameStart  = sWifiWork.anims[anim].start;
    totalWeight = 0;
    for (i = 0; i < frameCount; i++) {
        totalWeight += sWifiWork.choices[frameStart + i].weight;
    }
    roll   = *(s32 *) HW_VBLANK_COUNT_BUF % totalWeight;
    weight = 0;
    for (j = 0; j < frameCount; j++) {
        weight += sWifiWork.choices[frameStart + j].weight;
        if (roll < weight) {
            break;
        }
    }
    cellNo    = sWifiWork.choices[frameStart + j].cell;
    partNo    = sWifiWork.cellsWords[cellNo].start;
    partCount = sWifiWork.cellsWords[cellNo].count;
    partStart = partNo;
    for (j = 0; j < partCount; j++) {
        oamNo = sWifiWork.oamCount;
        part  = &sWifiWork.parts[partNo];
        writeSpriteAttributes(oamNo, x + sWifiWork.parts[partStart + j].x, y + sWifiWork.parts[partStart + j].y, prio,
                              part->hflip, part->vflip, part->size, part->shape,
                              (sWifiWork.parts[partStart + j].tile * 2 + 0x7f0) / 2, part->pal);
        sWifiWork.oamCount++;
        partNo++;
    }
}
