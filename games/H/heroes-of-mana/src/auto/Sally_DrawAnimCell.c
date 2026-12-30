/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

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

extern SallyWork sSallyWork;
extern EntryRange gSallyAnimTable[];
extern EntryRange gSallyCellTable[];
extern WeightedCell gSallyAnimFrameTable[];
extern CellPart gSallyCellOamTable[];

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 shapeBits;
    u32 flipBits;
    SallyOamEntry *entry;

    shapeBits = shape << 14;
    shapeBits |= size << 30;
    flipBits = hflip << 28;
    flipBits |= vflip << 29;
    entry         = &sSallyWork.oam[n];
    entry->attr01 = flipBits | ((shapeBits | (y & 0xff)) | ((x & 0x1ff) << 16));
    entry->attr2  = (tile | (prio << 10)) | (pal << 12);
}

/* draws one randomly chosen (weighted) cell group of an animation */
void Sally_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio) {
    s32 partNo;
    s32 weightSum;
    s32 weightTotal;
    s32 cellCount;
    s32 firstChoice;
    s32 choiceCount;
    u16 cellNo;
    s32 i;
    CellAttr *attr;
    u32 oamNo;
    s32 firstPart;
    s32 pick;
    s32 j;

    anim--;
    choiceCount = gSallyAnimTable[anim].count;
    firstChoice = gSallyAnimTable[anim].start;
    weightTotal = 0;
    for (i = 0; i < choiceCount; i++) {
        weightTotal += gSallyAnimFrameTable[firstChoice + i].weight;
    }
    pick      = *(s32 *) HW_VBLANK_COUNT_BUF % weightTotal;
    weightSum = 0;
    for (j = 0; j < choiceCount; j++) {
        weightSum += gSallyAnimFrameTable[firstChoice + j].weight;
        if (pick < weightSum) {
            break;
        }
    }
    cellNo    = gSallyAnimFrameTable[firstChoice + j].cell;
    partNo    = gSallyCellTable[cellNo].start;
    cellCount = gSallyCellTable[cellNo].count;
    firstPart = partNo;
    for (j = 0; j < cellCount; j++) {
        oamNo = sSallyWork.oamCount;
        if (oamNo >= 0x80) {
            return;
        }
        attr = &gSallyCellOamTable[partNo].attr;
        setOam(oamNo, x + gSallyCellOamTable[firstPart + j].x, y + gSallyCellOamTable[firstPart + j].y, prio, attr->hflip,
               attr->vflip, attr->size, attr->shape, gSallyCellOamTable[firstPart + j].tile, attr->pal);
        sSallyWork.oamCount++;
        partNo++;
    }
}
