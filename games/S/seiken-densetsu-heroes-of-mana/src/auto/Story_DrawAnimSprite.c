/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -flag no-opt_dead_assignments */
#include "m2c.h"
#include "ov118.h"

static inline void SetOamAttr(Ov118OB *oam, s32 x, s32 y, s32 prio, u32 flip, u32 size, u32 shape, s32 tile, s32 palette,
                              s32 mode) {
    u32 attr = (size << 30) | (shape << 14);
    oam->w0  = flip | ((attr | ((y & 0xff) | (mode << 10))) | ((x & 0x1ff) << 16));
    oam->w4  = (tile | (prio << 10)) | (palette << 12);
}

s32 Story_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio, s32 time) {
    s32 i;
    s32 first;
    s32 n;
    s32 duration;
    s32 elapsed;
    u32 oamNo;
    s32 flagsNo;
    Ov118At *flags;
    Ov118OB *oam;
    s32 ended;

    anim--;
    n        = sStoryWork.snk[anim].n;
    first    = sStoryWork.snk[anim].s;
    duration = 0;
    for (i = 0; i < n; i++) {
        duration += sStoryWork.cw[first + i].n;
    }
    ended = 0;
    if (time >= duration) {
        time = duration - 1;
        ended++;
    } else {
        time %= duration;
    }
    elapsed = 0;
    for (i = 0; i < n; i++) {
        elapsed += sStoryWork.cw[first + i].n;
        if (time < elapsed) {
            break;
        }
    }
    i       = sStoryWork.cw[first + i].s;
    n       = sStoryWork.sn2[i].n;
    first   = sStoryWork.sn2[i].s;
    flagsNo = first;
    for (i = 0; i < n; i++) {
        oamNo = sStoryWork.c.v;
        if (oamNo >= 0x80) {
            return ended;
        }
        flags = &sStoryWork.ent[flagsNo].h;
        oam   = sStoryWork.oam;
        SetOamAttr(oam + oamNo, x + sStoryWork.ent[first + i].dx, y + sStoryWork.ent[first + i].dy, prio,
                   ((u32) flags->b9 << 29) | ((u32) flags->b8 << 28), (u32) flags->b12, (u32) flags->b10,
                   sStoryWork.ent[first + i].t, flags->lo, 0);
        flagsNo++;
        sStoryWork.c.v++;
    }
    return ended;
}
