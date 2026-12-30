/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"

typedef struct AnimRange {
    u16 start;
    u16 count;
} AnimRange;
typedef struct AnimFrame {
    u16 cell;
    u16 weight;
} AnimFrame;
typedef struct CellPartFlags {
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 unk_e : 2;
} CellPartFlags;
typedef struct CellPart {
    s16 x;
    s16 y;
    u16 tile;
    CellPartFlags flags;
} CellPart;
typedef struct OamEntry {
    u32 attr01;
    u16 attr2;
    u16 pad;
} OamEntry;
typedef struct CharacterView {
    u8 unk_0[0x14];
    AnimRange *cells;
    CellPart *parts;
    AnimRange *anims;
    AnimFrame *frames;
    OamEntry oam[0x40];
    u32 count : 16;
    u32 unk_218_16 : 16;
} CharacterView;

extern CharacterView sMemoCharacterView;
extern u64 _s32_div_f(u32 seed, u32 max);

static inline void SetOamAttr(OamEntry *oam, s32 x, s32 y, s32 prio, u32 flip, u32 shape, u32 size, s32 tile, s32 palette) {
    u32 attr = shape << 14;
    attr |= size << 30;
    oam->attr01 = flip | ((attr | (y & 0xff)) | ((x & 0x1ff) << 16));
    oam->attr2  = (tile | (prio << 10)) | (palette << 12);
}

void Memo_BuildCharacterOam(s32 x, s32 y, s32 anim, s32 prio) {
    s32 first;
    s32 count;
    s32 i;
    s32 duration;
    s32 frameTime;
    s32 elapsed;
    s32 j;
    u16 cell;
    s32 flagsNo;
    s32 partCount;
    s32 firstPart;
    s32 part;
    CellPartFlags *flags;

    anim--;
    count    = sMemoCharacterView.anims[anim].count;
    first    = sMemoCharacterView.anims[anim].start;
    duration = 0;
    for (i = 0; i < count; i++) {
        duration += sMemoCharacterView.frames[first + i].weight;
    }
    frameTime = _s32_div_f(*(volatile u32 *) HW_VBLANK_COUNT_BUF, duration) >> 32;
    elapsed   = 0;
    for (j = 0; j < count; j++) {
        elapsed += sMemoCharacterView.frames[first + j].weight;
        if (frameTime < elapsed) {
            break;
        }
    }
    cell      = sMemoCharacterView.frames[first + j].cell;
    part      = 0;
    partCount = sMemoCharacterView.cells[cell].count;
    flagsNo   = sMemoCharacterView.cells[cell].start;
    firstPart = flagsNo;
    for (; part < partCount; part++) {
        flags = &sMemoCharacterView.parts[flagsNo].flags;
        flagsNo++;
        SetOamAttr(&sMemoCharacterView.oam[part], x + sMemoCharacterView.parts[firstPart + part].x,
                   y + sMemoCharacterView.parts[firstPart + part].y, prio,
                   ((u32) flags->hflip << 28) | ((u32) flags->vflip << 29), (u32) flags->shape, (u32) flags->size,
                   (sMemoCharacterView.parts[firstPart + part].tile + 0x580) / 2, flags->pal + 10);
    }
    sMemoCharacterView.count = part;
}
