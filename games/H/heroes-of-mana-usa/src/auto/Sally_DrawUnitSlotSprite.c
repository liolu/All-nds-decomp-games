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

/* sprite animation data of one unit, loaded at run time */
typedef struct {
    EntryRange anims[16];
    WeightedCell choices[32];
    EntryRange cells[16];
    CellPart parts[32];
    u16 id;
    u16 unk_202;
} ObjAnim;

extern ObjAnim sSallyUnitSlots[11];

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 shapeBits;
    u32 flipBits;
    SallyOamEntry *entry;
    shapeBits = shape << 14;
    shapeBits |= size << 30;
    flipBits = hflip << 28;
    flipBits |= vflip << 29;
    entry         = &sSallyWork.oam[n];
    entry->attr01 = flipBits | ((shapeBits | ((y & 0xff) | 0x2000)) | ((x & 0x1ff) << 16));
    entry->attr2  = (tile | (prio << 10)) | (pal << 12);
}

static inline u16 GetAnimStart(u32 unit, int anim) {
    return sSallyUnitSlots[unit].anims[anim].start;
}

static inline u16 GetAnimCount(u32 unit, int anim) {
    return sSallyUnitSlots[unit].anims[anim].count;
}

/* draws one randomly chosen (weighted) cell group of a unit's animation */
void Sally_DrawUnitSlotSprite(int unit, s32 x, s32 y, int anim, s32 prio) {
    int partNo;
    s32 weightSum;
    s32 weightTotal;
    s32 cellCount;
    s32 firstChoice;
    s32 choiceCount;
    s32 pick;
    u16 cellNo;
    int i;
    int j;
    CellAttr *attr;
    u32 oamNo;
    s32 firstPart;

    if (sSallyUnitSlots[unit].id == 0xffff) {
        return;
    }
    firstChoice = GetAnimStart(unit, anim);
    choiceCount = GetAnimCount(unit, anim);
    weightTotal = 0;
    for (i = 0; i < choiceCount; i++) {
        weightTotal += sSallyUnitSlots[unit].choices[firstChoice + i].weight;
    }
    pick      = *(s32 *) HW_VBLANK_COUNT_BUF % weightTotal;
    weightSum = 0;
    for (j = 0; j < choiceCount; j++) {
        weightSum += sSallyUnitSlots[unit].choices[firstChoice + j].weight;
        if (pick < weightSum) {
            break;
        }
    }
    cellNo    = sSallyUnitSlots[unit].choices[firstChoice + j].cell;
    partNo    = sSallyUnitSlots[unit].cells[cellNo].start;
    cellCount = sSallyUnitSlots[unit].cells[cellNo].count;
    firstPart = partNo;
    for (j = 0; j < cellCount; j++) {
        oamNo = sSallyWork.oamCount;
        attr  = &sSallyUnitSlots[unit].parts[partNo].attr;
        setOam(oamNo, x + sSallyUnitSlots[unit].parts[firstPart + j].x, y + sSallyUnitSlots[unit].parts[firstPart + j].y, prio,
               attr->hflip, attr->vflip, attr->size, attr->shape,
               (sSallyUnitSlots[unit].parts[firstPart + j].tile * 2 + 0x444 + unit * 64) / 2, unit + attr->pal);
        sSallyWork.oamCount++;
        partNo++;
    }
}
