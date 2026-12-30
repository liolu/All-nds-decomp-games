/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov122_state.h"

extern WifiWork sWifiWork;
extern WifiSpriteRange gWifiAnimTable[];
extern WifiSpriteRange gWifiCellTable[];
extern WifiSpriteFrame gWifiAnimFrameTable[];
extern WifiSpritePart gWifiCellPartTable[];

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
    sprite->attr01 = flip | ((form | (y & 0xff)) | ((x & 0x1ff) << 16));
    sprite->attr2  = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cellNo group of an animation */
void Wifi_DrawSpriteAtTime(s32 x, s32 y, s32 anim, s32 prio, s32 roll, s32 clip) {
    s32 partNo;
    s32 weight;
    s32 visible;
    s32 totalWeight;
    s32 partCount;
    s32 partY;
    s32 frameStart;
    s32 frameCount;
    u16 cellNo;
    s32 i;
    WifiSpritePart *part;
    u32 oamNo;
    s32 partStart;
    s32 j;

    anim--;
    frameCount  = gWifiAnimTable[anim].count;
    frameStart  = gWifiAnimTable[anim].start;
    totalWeight = 0;
    for (i = 0; i < frameCount; i++) {
        totalWeight += gWifiAnimFrameTable[frameStart + i].weight;
    }
    roll %= totalWeight;
    weight = 0;
    for (j = 0; j < frameCount; j++) {
        weight += gWifiAnimFrameTable[frameStart + j].weight;
        if (roll < weight) {
            break;
        }
    }
    cellNo    = gWifiAnimFrameTable[frameStart + j].cell;
    partNo    = gWifiCellTable[cellNo].start;
    partCount = gWifiCellTable[cellNo].count;
    partStart = partNo;
    for (j = 0; j < partCount; j++) {
        oamNo = sWifiWork.oamCount;
        if (oamNo >= 0x80) {
            return;
        }
        visible = 1;
        if (clip) {
            partY = y + gWifiCellPartTable[partStart + j].y;
            if (partY <= 0x18) {
                visible = 0;
            }
            if (partY > 0xc0) {
                visible = 0;
            }
        }
        if (visible) {
            part = &gWifiCellPartTable[partNo];
            writeSpriteAttributes(oamNo, x + gWifiCellPartTable[partStart + j].x, y + gWifiCellPartTable[partStart + j].y,
                                  prio, part->hflip, part->vflip, part->size, part->shape,
                                  gWifiCellPartTable[partStart + j].tile, part->pal);
            sWifiWork.oamCount++;
        }
        partNo++;
    }
}
