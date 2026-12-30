/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

typedef struct {
    u16 start;
    u16 count;
} EntryRange;

typedef struct {
    u16 cell;
    u16 weight;
} WeightedCell;

typedef struct {
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 unk_14 : 2;
} CellAttr;

typedef struct {
    s16 x;
    s16 y;
    u16 tile;
    CellAttr attr;
} CellPart;

extern WorldMapWork sWorldMapWork;
extern EntryRange gWorldMapAnimTable[131];
extern EntryRange gWorldMapCellTable[137];
extern WeightedCell gWorldMapAnimFrameTable[140];
extern CellPart gWorldMapCellPartTable[375];

extern WorldMapOamEntry sWorldMapOamBuffer[128];

static inline void setOam(u32 n, s32 x, s32 y, s32 mode, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile,
                          s32 pal) {
    WorldMapOamEntry *entry;
    u32 shapeBits;
    u32 flipBits;

    shapeBits = shape << 14;
    shapeBits |= size << 30;
    flipBits = hflip << 28;
    flipBits |= vflip << 29;
    entry         = &sWorldMapOamBuffer[n];
    entry->attr01 = flipBits | ((shapeBits | ((y & 0xff) | (mode << 10))) | ((x & 0x1ff) << 16));
    entry->attr2  = (tile | (prio << 10)) | (pal << 12);
}

static inline void setOamAffine(u32 n, s32 x, s32 y, CellPart *part, s32 mode, s32 prio, s32 affine, u32 size, u32 shape,
                                s32 pal) {
    WorldMapOamEntry *entry;
    u32 shapeBits;
    u32 xBits;

    shapeBits = shape << 14;
    shapeBits |= size << 30;
    entry         = &sWorldMapOamBuffer[n];
    xBits         = ((x + part->x) & 0x1ff) << 16;
    entry->attr01 = ((shapeBits | ((((y + part->y) & 0xff) | (affine << 25)) | (mode << 10))) | xBits) | 0x100;
    entry->attr2  = (part->tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell group of an animation, with an optional affine matrix */
void WorldMap_DrawSpriteAnim(s32 x, s32 y, s32 anim, s32 prio, s32 *mtx, s32 affine, s32 mode) {
    s32 partNo;
    s32 weightSum;
    s32 weightTotal;
    s32 cellCount;
    s32 firstChoice;
    s32 choiceCount;
    s32 pick;
    s32 cellNo;
    s32 i;
    CellAttr *attr;
    u32 oamNo;
    s32 firstPart;
    s32 choice;
    s32 part;

    if (affine >= 31) {
        affine = 31;
    }
    anim--;
    choiceCount = gWorldMapAnimTable[anim].count;
    firstChoice = gWorldMapAnimTable[anim].start;
    weightTotal = 0;
    for (i = 0; i < choiceCount; i++) {
        weightTotal += gWorldMapAnimFrameTable[firstChoice + i].weight;
    }
    pick      = *(s32 *) HW_VBLANK_COUNT_BUF % weightTotal;
    weightSum = 0;
    for (choice = 0; choice < choiceCount; choice++) {
        weightSum += gWorldMapAnimFrameTable[firstChoice + choice].weight;
        if (pick < weightSum) {
            break;
        }
    }
    cellNo    = gWorldMapAnimFrameTable[firstChoice + choice].cell;
    partNo    = gWorldMapCellTable[cellNo].start;
    cellCount = gWorldMapCellTable[cellNo].count;
    firstPart = partNo;
    for (part = 0; part < cellCount; part++) {
        oamNo = sWorldMapWork.count;
        if (oamNo >= 0x80) {
            return;
        }
        if (mtx == NULL) {
            attr = &gWorldMapCellPartTable[partNo].attr;
            setOam(oamNo, x + gWorldMapCellPartTable[firstPart + part].x, y + gWorldMapCellPartTable[firstPart + part].y, mode,
                   prio, attr->hflip, attr->vflip, attr->size, attr->shape, gWorldMapCellPartTable[firstPart + part].tile,
                   attr->pal);
        } else {
            attr = &gWorldMapCellPartTable[partNo].attr;
            setOamAffine(oamNo, x, y, &gWorldMapCellPartTable[firstPart + part], mode, prio, affine, attr->size, attr->shape,
                         attr->pal);
            sWorldMapOamBuffer[affine * 4].affine     = mtx[0] >> 4;
            sWorldMapOamBuffer[affine * 4 + 1].affine = mtx[1] >> 4;
            sWorldMapOamBuffer[affine * 4 + 2].affine = mtx[2] >> 4;
            sWorldMapOamBuffer[affine * 4 + 3].affine = mtx[3] >> 4;
        }
        sWorldMapWork.count++;
        partNo++;
    }
}
