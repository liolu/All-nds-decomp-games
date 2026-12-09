/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 lo : 8;
    u32 dir : 3;
    u32 hi : 21;
    u32 f4 : 1;
    u32 f4r : 31;
    u32 f8lo : 29;
    u32 turn : 1;
    u32 f8hi : 2;
    u8 padC[0x2e - 0xc];
    s16 timer;
    s16 target;
    u8 pad32[0x98 - 0x32];
    u16 angle;
} DirObj;

typedef struct {
    u8 pad[0xaf4];
    s32 dt;
} GameCtx;

extern GameCtx *data_ov000_0205154c;
extern void changeAnimationObj(DirObj *, s32, s32);

s32 ChangeDireOneByOne(DirObj *o) {
    s32 d;
    s32 m;
    s16 cur;
    u32 tgt;

    if (o->timer > 0) {
        o->timer -= data_ov000_0205154c->dt;
    }
    if (o->timer <= 0) {
        if (o->dir == o->target) {
            return 1;
        }
        o->timer = 8;
        d        = 0;
        tgt      = o->target;
        cur      = o->dir;
        if (tgt > cur) {
            if (tgt - cur < 4) {
                d++;
            } else {
                d--;
            }
        } else {
            if (cur - tgt < 4) {
                d--;
            } else {
                d++;
            }
        }
        if (o->turn) {
            m = (u16) (o->angle - (d << 13) / 8);
            if ((m & 0x1fff) == 0) {
                o->dir += d;
                m = 0x8000 - (o->dir << 13);
            }
            o->angle = m;
            o->f4    = 1;
        } else {
            o->dir += d;
            changeAnimationObj(o, 0, o->dir);
        }
    }
    return 0;
}
