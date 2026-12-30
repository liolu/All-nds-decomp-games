/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov115.h"

static inline void SetOamAttr(Ov115Out *oam, u32 oamNo, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape,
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

void Option_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio) {
    s32 i;
    s32 first;
    s32 n;
    s32 duration;
    s32 elapsed;
    s32 frameTime;
    u32 oamNo;
    s32 flagsNo;
    const Ov115Flg *flags;
    Ov115Out *oam;

    anim--;
    n        = gOptionAnimTable[anim].count;
    first    = gOptionAnimTable[anim].start;
    duration = 0;
    for (i = 0; i < n; i++) {
        duration += gOptionAnimFrameTable[first + i].weight;
    }
    frameTime = *(volatile s32 *) HW_VBLANK_COUNT_BUF % duration;
    elapsed   = 0;
    for (i = 0; i < n; i++) {
        elapsed += gOptionAnimFrameTable[first + i].weight;
        if (frameTime < elapsed) {
            break;
        }
    }
    i       = gOptionAnimFrameTable[first + i].cell;
    first   = gOptionCellTable[i].start;
    n       = gOptionCellTable[i].count;
    flagsNo = first;
    for (i = 0; i < n; i++) {
        oam   = sOptionWork.oam;
        oamNo = sOptionWork.c.v;
        if (oamNo >= 0x80) {
            return;
        }
        flags = &gOptionCellPartTable[flagsNo].f;
        SetOamAttr(oam, oamNo, x + gOptionCellPartTable[first + i].x, y + gOptionCellPartTable[first + i].y, prio,
                   (u32) flags->hf, (u32) flags->vf, (u32) flags->sz, (u32) flags->shape, gOptionCellPartTable[first + i].tile,
                   flags->pal);
        flagsNo++;
        sOptionWork.c.v++;
    }
}
