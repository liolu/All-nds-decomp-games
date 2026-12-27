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

struct Entry {
    s8 pad0[6];
    s16 count;
    s8 pad8[0x10];
};

static inline s32 Index(s8 *o) {
    return M2C_FIELD(o, s32 *, 4) - 0x34;
}

struct G {
    u8 p[0x5E64];
    Entry e[64];
};
extern "C" s8 *data_021c8c5c;
static inline Entry *ent(s8 *o) {
    s32 i = M2C_FIELD(o, s32 *, 4);
    return &((G *) data_021c8c5c)->e[i - 0x34];
}
extern "C" {

M2C_UNK func_02002228(...);             /* extern */
s16 *func_020ba324(...);                               /* extern */
s16 *func_020f3610(...);                         /* extern */
M2C_UNK func_020f3a94(...);                      /* extern */
extern M2C_UNK data_0217c7e8;
extern s8 *data_021c8c5c;
}
extern "C" void func_02105978(s8 *arg0);
struct Msg {
    void *vt;
    s32 id;
    s32 pad[8];
    inline Msg(s32 k) {
        vt = &data_0217c7e8;
        id = k;
    }
};
extern "C" {
void func_02105978(s8 *arg0) {
    struct {
        M2C_UNK *vt;
        s32 id;
        s32 pad[8];
    } m;
    s16 temp_r0_2;
    s8 *temp_r4;
    s16 temp_r0;
    s32 temp_r1_2;
    s16 temp_r5;
    s16 temp_r6;
    s32 var_r0;
    s16 var_r0_2;
    s8 temp_r1;
    s32 var_r7;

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
            if (M2C_FIELD(data_021c8c5c, s8 *, 0xFE0) != M2C_FIELD(data_021c8c5c, s8 *, 0x1188)) {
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
                case 0:
                    if (temp_r5 - 8 > var_r7 || temp_r5 + 8 < var_r7 || temp_r6 - 0x18 > var_r0 || temp_r6 < var_r0) {
                        return;
                    }
                    break;
                case 1:
                    if (temp_r5 > var_r7 || temp_r5 + 0x18 < var_r7 || 8 + temp_r6 < var_r0 || temp_r6 - 8 > var_r0) {
                        return;
                    }
                    break;
                case 2:
                    if (temp_r5 - 8 > var_r7 || temp_r5 + 8 < var_r7 || temp_r6 > var_r0 || temp_r6 + 0x18 < var_r0) {
                        return;
                    }
                    break;
                case 3:
                    if (temp_r5 - 0x18 > var_r7 || temp_r5 < var_r7 || temp_r6 + 8 < var_r0 || temp_r6 - 8 > var_r0) {
                        return;
                    }
                    break;
            }
            M2C_FIELD(arg0, s8 *, 0x9E)                                            = 0x58;
            M2C_FIELD(((Index(arg0) * 0x18) + (s32) data_021c8c5c), s16 *, 0x5E70) = 1;
            Entry *e                                                               = ent(arg0);
            e->count                                                               = e->count > 0x28 ? e->count - 0x28 : 0;
            {
                s32 h = M2C_FIELD(arg0, s32 *, 0x74);
                Msg q(0x10);
                func_02002228(h, &q);
            }
            ((VC0 *) (arg0))->v5(2, 0x3C);
            M2C_FIELD(arg0, s8 *, 0x9D) = 0;
            M2C_FIELD(arg0, s8 *, 0x9C) = 0;
            func_020f3a94(arg0);
            break;
    }
}
}
