/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u32 flags;
    u8 unk_08[0x130 - 8];
    u8 unk_130;
} Sub4;

typedef struct {
    u8 unk_00[0x44];
    Sub4 *sub;
} Obj4;

typedef struct {
    u8 *base;
    s32 f4;
} Self4;

extern s16 data_ov006_020ef4f8[];
s32 func_ov006_020e0158(Self4 *arg0, u8 arg1);
void func_ov006_020e6d1c(Self4 *arg0, s32 arg1, s32 arg2, s32 arg3);

static inline Obj4 *GetUnit(u8 *base, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return *(Obj4 **) (base + id * 4 + 0x38);
}

s32 func_ov006_020df4d0(Self4 *arg0, s32 arg1) {
    u8 start;
    u8 lim;
    u8 a;
    u8 b;
    u8 j;
    s32 v;
    u8 k;
    Obj4 *obj;
    Sub4 *sub;

    switch (arg1) {
        case 0:
            start = 1;
            lim   = 4;
            break;
        case 1:
            start = 5;
            lim   = 8;
            a     = 9;
            b     = 0x18;
            break;
        case 2:
            start = 9;
            lim   = 0x18;
            a     = 1;
            b     = 8;
            break;
        default:
            return -1;
    }
    if (arg1 >= 1 && start <= lim) {
        j = start;
        while (j <= lim) {
            arg0->f4 = j;
            obj      = GetUnit(arg0->base, j);
            if (obj != NULL) {
                sub = obj->sub;
                sub->flags &= ~0x80;
                v = data_ov006_020ef4f8[func_ov006_020e0158(arg0, sub->unk_130)];
                if (sub->flags & 1) {
                    k = a;
                    while (k <= b) {
                        func_ov006_020e6d1c(arg0, j, k, v);
                        k = (u8) (k + 1);
                    }
                }
            }
            j = (u8) (j + 1);
        }
    }
    return 0;
}
