/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

typedef struct PortraitView {
    EventSpriteRange *cells;
    EventSpritePart *parts;
    EventSpriteRange *anims;
    EventSpriteRange *choices;
    u8 unk_10[0x40];
    u32 loaded : 1;
    u32 mirrored : 1;
    u32 unk_50_2 : 30;
    s32 x;
    s32 y;
    s32 unk_5C;
    s32 anim;
    s32 priority;
} PortraitView;

extern s32 data_ov119_020f1a9c[];

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal,
                          s32 mode) {
    u32 form;
    u32 flip;
    EventOamEntry *o;

    x &= 0x1ff;
    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o         = &sEventWork.oam[n];
    o->attr01 = flip | ((form | ((y & 0xff) | (mode << 10))) | (x << 16));
    o->attr2  = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell of the animation of an object */
void Event_DrawPortrait(PortraitView *portrait, s32 dx, s32 dy, s32 mode) {
    EventSpriteRange *ranges2;
    s32 partNo;
    EventSpriteRange *ranges;
    u32 oamNo;
    s32 firstPart;
    s32 animNo;
    s32 x;
    s32 totalWeight;
    s32 partCount;
    s32 start;
    u16 cellNo;
    s32 weight;
    s32 i;
    s32 tile;
    s32 j;
    s32 pick;
    s32 prio;
    s32 y;
    s32 pal;
    s32 choiceCount;
    s32 mirror;

    if (!portrait->loaded) {
        return;
    }
    animNo = portrait->anim;
    animNo--;
    y           = portrait->y + dy;
    start       = portrait->anims[animNo].start;
    choiceCount = portrait->anims[animNo].count;
    mirror      = portrait->mirrored;
    prio        = portrait->priority;
    if (!mirror) {
        tile = 0;
        pal  = 8;
    } else {
        tile = 0x200;
        pal  = 10;
    }
    totalWeight = 0;
    i           = 0;
    if (choiceCount > 0) {
        ranges = &portrait->choices[start];
        do {
            totalWeight += ranges[i].count;
            i++;
        } while (i < choiceCount);
    }
    pick = *(s32 *) HW_VBLANK_COUNT_BUF % totalWeight;
    j = weight = 0;
    if (choiceCount > 0) {
        ranges2 = &portrait->choices[start];
        do {
            weight += ranges2[j].count;
            if (pick < weight) {
                break;
            }
            j++;
        } while (j < choiceCount);
    }
    cellNo    = portrait->choices[start + j].start;
    partNo    = portrait->cells[cellNo].start;
    partCount = portrait->cells[cellNo].count;
    firstPart = partNo;
    if (!mirror) {
        x = portrait->x + dx;
        for (j = 0; j < partCount; j++) {
            oamNo = sEventWork.oamCount;
            if (oamNo >= 0x80) {
                return;
            }
            setOam(oamNo, x + portrait->parts[firstPart + j].x, y + portrait->parts[firstPart + j].y, prio,
                   portrait->parts[partNo].hflip, portrait->parts[partNo].vflip, portrait->parts[partNo].size,
                   portrait->parts[partNo].shape, (tile + portrait->parts[firstPart + j].tile) / 2,
                   pal + portrait->parts[partNo].pal, mode);
            sEventWork.oamCount++;
            partNo++;
        }
    } else {
        x = portrait->x - dx;
        for (j = 0; j < partCount; j++) {
            oamNo = sEventWork.oamCount;
            if (oamNo >= 0x80) {
                return;
            }
            setOam(oamNo,
                   (0x100 - x) - (portrait->parts[firstPart + j].x +
                                  data_ov119_020f1a9c[portrait->parts[partNo].shape * 8 + portrait->parts[partNo].size * 2]),
                   y + portrait->parts[firstPart + j].y, prio, portrait->parts[partNo].hflip ^ 1,
                   portrait->parts[partNo].vflip, portrait->parts[partNo].size, portrait->parts[partNo].shape,
                   (tile + portrait->parts[firstPart + j].tile) / 2, pal + portrait->parts[partNo].pal, mode);
            sEventWork.oamCount++;
            partNo++;
        }
    }
}
