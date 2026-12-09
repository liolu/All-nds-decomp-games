/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 p0 : 8;
    u32 dir : 3;
    u32 p1 : 3;
    u32 state : 8;
    u32 p2 : 7;
    u32 busy : 1;
    u32 p3 : 1;
    u32 hit : 1;
    u32 w4;
    u32 w8;
    u32 q0 : 8;
    u32 dmg : 3;
    u32 q1 : 16;
    u32 react : 3;
    u32 q2 : 2;
    u8 pad10[0x1E];
    u16 h2e;
} Obj;

typedef struct {
    u8 pad[0x24];
    u32 r0 : 8;
    u32 lock : 1;
    u32 r1 : 23;
} Ctl;

void changeAnimationObj(Obj *o, s32 anim, u32 arg);
extern Ctl *data_ov000_02051548;

s32 CheckDamageGet(Obj *o) {
    s32 ret;
    u32 t;
    if (o->busy) {
        ret = 0;
    } else if (o->dmg != 0) {
        o->dmg = 0;
        if (data_ov000_02051548->lock) {
            ((u32 *) o)[3] = (((u32 *) o)[3] & ~0x38000000) | 0x18000000;
            ret            = 0;
        } else {
            switch (o->state) {
                case 0:
                case 5:
                case 6:
                    o->state = 0x14;
                    switch (o->dmg) {
                        case 3:
                            changeAnimationObj(o, 8, (*(u32 *) o << 21) >> 29);
                            break;
                        default:
                            changeAnimationObj(o, 7, (*(u32 *) o << 21) >> 29);
                            break;
                    }
                    o->hit = 1;
                    o->h2e = 1;
                    ret    = 1;
                    break;
                default:
                    ret = 0;
                    break;
            }
        }
    } else {
        ret = 0;
    }
    return ret;
}
