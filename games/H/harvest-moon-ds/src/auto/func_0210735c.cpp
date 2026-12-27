/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual M2C_UNK v5(M2C_UNK, M2C_UNK);
};

struct E {
    s16 p0, p2, p4, f6, p8, pA, fC;
    u8 pE[10];
};
struct G {
    u8 p[0x5E64];
    E e[64];
};
extern "C" s8 *data_021c8c5c;
static inline s32 Index(s8 *o) {
    return M2C_FIELD(o, s32 *, 4) - 0x34;
}
static inline E *ent(s8 *o) {
    s32 i = M2C_FIELD(o, s32 *, 4);
    return &((G *) data_021c8c5c)->e[i - 0x34];
}
static inline void setv(E *e, s32 v) {
    e->f6 = v > 0x28 ? v - 0x28 : 0;
}
struct Msg {
    M2C_UNK *vt;
    s32 id;
    s32 pad[8];
    Msg(s32 k);
};
extern "C" {

M2C_UNK func_02002228(...);             /* extern */
s16 *func_020ba324(...);                               /* extern */
s16 *func_020f3610(...);                         /* extern */
M2C_UNK func_020f3a94(...);                      /* extern */
extern M2C_UNK data_0217c7e8;
}
inline Msg::Msg(s32 k) {
    vt = &data_0217c7e8;
    id = k;
}
extern "C" {

void func_0210735c(s8 *arg0) {
    s8 *temp_r4;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r5;
    s16 temp_r6;
    s32 var_r0_2;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r7;
    s8 temp_r1;

    temp_r0 = *func_020ba324();
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
        /* fallthrough */
            return;
        case 0:                                         /* switch 1 */
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
        case 8:                                         /* switch 1 */
            temp_r4 = data_021c8c5c + 0xFDC;
            if (M2C_FIELD(data_021c8c5c, s8 *, 0xFE0) != M2C_FIELD(data_021c8c5c, s8 *, 0x1190)) {
                return;
            }
            temp_r5 = M2C_FIELD(temp_r4, s16 *, 0);
            temp_r6 = M2C_FIELD(temp_r4, s16 *, 2);
            if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
                var_r7 = (s32) M2C_FIELD(arg0, s32 *, 0x10) >> 8;
            } else {
                var_r7 = (s32) *func_020f3610(arg0);
            }
            if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
                var_r0 = (s32) M2C_FIELD(arg0, s32 *, 0x14) >> 8;
            } else {
                var_r0 = (s32) M2C_FIELD(func_020f3610(arg0), s16 *, 2);
            }
            temp_r1 = M2C_FIELD(temp_r4, s8 *, 5);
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
            M2C_FIELD(arg0, s8 *, 0x9A)                                            = 0x58;
            M2C_FIELD(((Index(arg0) * 0x18) + (s32) data_021c8c5c), s16 *, 0x5E70) = 1;
            {
                E *e  = ent(arg0);
                s32 v = e->f6;
                e->f6 = v > 0x28 ? v - 0x28 : 0;
            }
            {
                s32 h = M2C_FIELD(arg0, s32 *, 0x74);
                Msg m(0x10);
                func_02002228(h, &m);
            }
            ((VC0 *) (arg0))->v5(0, 0x3C);
            M2C_FIELD(arg0, s8 *, 0x99) = 0;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            func_020f3a94(arg0);
            break;
    }
}
}
