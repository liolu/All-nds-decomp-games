/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
struct P {
    s16 x, y;
    u8 p4;
    s8 dir;
};
struct E {
    s16 p0, p2, p4, f6, p8, pA, fC;
    u8 pE[10];
};
struct G {
    u8 p0[0xFDC];
    P pl;
    u8 p1[0x5E64 - 0xFE2];
    E e[64];
};
struct V {
    s16 x, y;
};
class Actor {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v5(s32, s32);
    s32 id;
    u8 p8[2];
    u8 moving;
    u8 pB[5];
    s32 fx, fy;
    u8 p18[0x74 - 0x18];
    void *f74;
    u8 p78[0x98 - 0x78];
    s8 f98, f99, f9a;
};
extern "C" {
extern G *data_021c0e20;
extern void *data_02174b3c;
s16 *func_020b0258(void);
V *func_020ea090(Actor *);
void func_020ea514(Actor *);
void func_020022e8(void *, void *);
}
struct Msg {
    void *vt;
    s32 id;
    s32 pad[8];
    Msg(s32 k) {
        vt = &data_02174b3c;
        id = k;
    }
};
static inline E *ent(s32 id) {
    return &data_021c0e20->e[id - 0x34];
}
static inline s32 idx(s32 id) {
    return id - 0x34;
}
static inline s32 getX(Actor *a) {
    return a->moving ? a->fx >> 8 : func_020ea090(a)->x;
}
static inline s32 getY(Actor *a) {
    return a->moving ? a->fy >> 8 : func_020ea090(a)->y;
}
extern "C" {
void func_020fa0d8(Actor *arg0) {
    P *p;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r5;
    s16 temp_r6;
    s32 var_r0_2;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r7;
    s8 temp_r1;

    temp_r0 = *func_020b0258();
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
        /* fallthrough */
            return;
        case 0:                                         /* switch 1 */
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
        case 8:                                         /* switch 1 */
            p       = &data_021c0e20->pl;
            temp_r5 = data_021c0e20->pl.x;
            temp_r6 = p->y;
            var_r7  = getX(arg0);
            var_r0  = getY(arg0);
            temp_r1 = p->dir;
            switch (temp_r1) {                          /* switch 2 */
                default:
                    break;
                case 0:                                     /* switch 2 */
                    if ((s32) (temp_r5 - 8) > var_r7) {
                        return;
                    }
                    if ((s32) (temp_r5 + 8) < var_r7) {
                        return;
                    }
                    if ((s32) (temp_r6 - 0x18) > var_r0) {
                        return;
                    }
                    if ((s32) temp_r6 < var_r0) {
                        return;
                    }
                    break;
                case 1:                                     /* switch 2 */
                    if ((s32) temp_r5 > var_r7) {
                        return;
                    }
                    if (((s32) (temp_r5 + 0x18) >= var_r7) && ((s32) (temp_r6 + 8) >= var_r0)) {
                        if ((s32) (temp_r6 - 8) > var_r0) {
                            return;
                        }
                        break;
                    }
                    return;
                case 2:                                     /* switch 2 */
                    if ((s32) (temp_r5 - 8) > var_r7) {
                        return;
                    }
                    if ((s32) (temp_r5 + 8) < var_r7) {
                        return;
                    }
                    if ((s32) temp_r6 > var_r0) {
                        return;
                    }
                    if ((s32) (temp_r6 + 0x18) < var_r0) {
                        return;
                    }
                    break;
                case 3:                                     /* switch 2 */
                    if ((s32) (temp_r5 - 0x18) > var_r7) {
                        return;
                    }
                    if (((s32) temp_r5 >= var_r7) && ((s32) (temp_r6 + 8) >= var_r0)) {
                        if ((s32) (temp_r6 - 8) > var_r0) {
                            return;
                        }
                        break;
                    }
                    return;
            }
            arg0->f9a                          = 0x58;
            data_021c0e20->e[idx(arg0->id)].fC = 1;
            {
                E *e  = ent(arg0->id);
                e->f6 = e->f6 > 0x28 ? e->f6 - 0x28 : 0;
            }
            {
                void *h = arg0->f74;
                Msg m(0x10);
                func_020022e8(h, &m);
            }
            arg0->v5(2, 0x3C);
            arg0->f99 = 0;
            arg0->f98 = 0;
            func_020ea514(arg0);
            break;
    }
}
}
