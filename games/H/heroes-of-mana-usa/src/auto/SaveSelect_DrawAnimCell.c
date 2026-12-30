/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov114.h"

static inline void SetOamAttr(Ov114Out *oam, u32 oamNo, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape,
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

void SaveSelect_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio) {
    s32 i;
    s32 first;
    s32 n;
    s32 duration;
    s32 elapsed;
    s32 frameTime;
    u32 oamNo;
    s32 flagsNo;
    const Ov114Flg *flags;
    Ov114Out *oam;

    anim--;
    n        = gSaveSelectAnimTable[anim].count;
    first    = gSaveSelectAnimTable[anim].start;
    duration = 0;
    for (i = 0; i < n; i++) {
        duration += gSaveSelectAnimFrameTable[first + i].weight;
    }
    frameTime = *(volatile s32 *) HW_VBLANK_COUNT_BUF % duration;
    elapsed   = 0;
    for (i = 0; i < n; i++) {
        elapsed += gSaveSelectAnimFrameTable[first + i].weight;
        if (frameTime < elapsed) {
            break;
        }
    }
    i       = gSaveSelectAnimFrameTable[first + i].cell;
    first   = gSaveSelectCellTable[i].start;
    n       = gSaveSelectCellTable[i].count;
    flagsNo = first;
    for (i = 0; i < n; i++) {
        oam   = sSaveSelectWork.oam;
        oamNo = sSaveSelectWork.c.v;
        if (oamNo >= 0x80) {
            return;
        }
        flags = &gSaveSelectCellOamTable[flagsNo].f;
        SetOamAttr(oam, oamNo, x + gSaveSelectCellOamTable[first + i].x, y + gSaveSelectCellOamTable[first + i].y, prio,
                   (u32) flags->hf, (u32) flags->vf, (u32) flags->sz, (u32) flags->shape,
                   gSaveSelectCellOamTable[first + i].tile, flags->pal);
        flagsNo++;
        sSaveSelectWork.c.v++;
    }
}
