/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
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

void Title_DrawFileAnimCell(s32 x, s32 y, s32 anim, s32 prio, s32 time) {
    s32 i;
    s32 first;
    s32 elapsed;
    s32 n;
    u32 oamNo;
    s32 flagsNo;
    Ov113Flg *flags;
    Ov113Out *oam;

    anim--;
    n       = sTitleWork.anims[anim].count;
    first   = sTitleWork.anims[anim].start;
    elapsed = 0;
    for (i = 0; i < n; i++) {
        elapsed += sTitleWork.frames[first + i].weight;
        if (time < elapsed) {
            break;
        }
    }
    i       = sTitleWork.frames[first + i].cell;
    first   = sTitleWork.cells[i].start;
    n       = sTitleWork.cells[i].count;
    flagsNo = first;
    for (i = 0; i < n; i++) {
        oam   = sTitleWork.oam;
        oamNo = sTitleWork.c.v;
        flags = &sTitleWork.srcs[flagsNo].f;
        SetOamAttr(oam, oamNo, x + sTitleWork.srcs[first + i].x, y + sTitleWork.srcs[first + i].y, prio, (u32) flags->hf,
                   (u32) flags->vf, (u32) flags->sz, (u32) flags->shape, sTitleWork.srcs[first + i].tile, flags->pal);
        flagsNo++;
        sTitleWork.c.v++;
    }
}
