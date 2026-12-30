/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov113.h"

static inline void SetOamAttr(Ov113Out *oam, u32 oamNo, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape,
                              s32 tile, s32 palette) {
    u32 attr = shape << 14;
    u32 flip;
    attr |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    oam += oamNo;
    oam->w0 = flip | ((attr | (y & 0xff)) | ((x & 0x1ff) << 16));
    oam->h4 = (tile | (prio << 10)) | (palette << 12);
}

void Title_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio) {
    s32 i;
    s32 first;
    s32 n;
    s32 duration;
    s32 elapsed;
    s32 frameTime;
    u32 oamNo;
    s32 flagsNo;
    const Ov113Flg *flags;
    Ov113Out *oam;

    anim--;
    n        = gTitleAnimTable[anim].count;
    first    = gTitleAnimTable[anim].start;
    duration = 0;
    for (i = 0; i < n; i++) {
        duration += gTitleAnimFrameTable[first + i].weight;
    }
    frameTime = *(volatile s32 *) HW_VBLANK_COUNT_BUF % duration;
    elapsed   = 0;
    for (i = 0; i < n; i++) {
        elapsed += gTitleAnimFrameTable[first + i].weight;
        if (frameTime < elapsed) {
            break;
        }
    }
    i       = gTitleAnimFrameTable[first + i].cell;
    first   = gTitleCellTable[i].start;
    n       = gTitleCellTable[i].count;
    flagsNo = first;
    for (i = 0; i < n; i++) {
        oam   = sTitleWork.oam;
        oamNo = sTitleWork.c.v;
        if (oamNo >= 0x80) {
            return;
        }
        flags = &gTitleCellOamTable[flagsNo].f;
        SetOamAttr(oam, oamNo, x + gTitleCellOamTable[first + i].x, y + gTitleCellOamTable[first + i].y, prio, (u32) flags->hf,
                   (u32) flags->vf, (u32) flags->sz, (u32) flags->shape, gTitleCellOamTable[first + i].tile, flags->pal);
        flagsNo++;
        sTitleWork.c.v++;
    }
}
