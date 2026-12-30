/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -flag no-opt_dead_assignments */
#include "m2c.h"
#include "ov119_state.h"

static inline void SetOamAttr(EventOamEntry *oam, s32 x, s32 y, s32 prio, u32 flip, u32 size, u32 shape, s32 tile, s32 palette,
                              s32 mode) {
    u32 attr    = (size << 30) | (shape << 14);
    oam->attr01 = flip | ((attr | ((y & 0xff) | (mode << 10))) | ((x & 0x1ff) << 16));
    oam->attr2  = (tile | (prio << 10)) | (palette << 12);
}

s32 Event_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio, s32 time, s32 mode) {
    s32 i;
    s32 first;
    s32 n;
    s32 duration;
    s32 elapsed;
    s32 frameTime;
    u32 oamNo;
    s32 flagsNo;
    EventSpritePart *flags;
    EventOamEntry *oam;

    anim--;
    n        = sEventWork.snk[anim].count;
    first    = sEventWork.snk[anim].start;
    duration = 0;
    for (i = 0; i < n; i++) {
        duration += sEventWork.frames[first + i].count;
    }
    frameTime = time % duration;
    time      = frameTime;
    elapsed   = 0;
    for (i = 0; i < n; i++) {
        elapsed += sEventWork.frames[first + i].count;
        if (frameTime < elapsed) {
            break;
        }
    }
    i       = sEventWork.frames[first + i].start;
    n       = sEventWork.sn2[i].count;
    first   = sEventWork.sn2[i].start;
    flagsNo = first;
    oam     = sEventWork.oam;
    for (i = 0; i < n; i++) {
        oamNo = sEventWork.oamCount;
        if (oamNo >= 0x80) {
            return 0;
        }
        flags = &sEventWork.parts[flagsNo];
        SetOamAttr(oam + oamNo, x + sEventWork.parts[first + i].x, y + sEventWork.parts[first + i].y, prio,
                   ((u32) flags->vflip << 29) | ((u32) flags->hflip << 28), (u32) flags->size, (u32) flags->shape,
                   sEventWork.parts[first + i].tile + 0x200, flags->pal, mode);
        flagsNo++;
        sEventWork.oamCount++;
    }
    return 0;
}
