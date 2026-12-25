/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x20];
    s32 f20;
} X;

typedef struct {
    s32 f00;
    u8 pad_04[4];
    s32 f08;
    u8 pad_0C[0x18 - 0x0C];
    s32 f18;
    u8 pad_1C[0x20 - 0x1C];
    u8 *f20;
} Glob;

typedef struct {
    u8 pad_00[0x28];
    s32 f28;
    u8 pad_2C[4];
    s32 f30;
    u8 pad_34[0x400 - 0x34];
    u8 f400;
} Obj;

typedef struct {
    u8 pad_00[0x119];
    u8 f119;
    u8 pad_11A[0x148 - 0x11A];
} Ent;

extern Glob data_020be0fc;
extern Ent data_020b8c08[];

void func_02079ecc(void) {
    Obj *obj;
    s32 flag;
    s32 i;
    s32 cnt;
    s32 r6;

    obj = (Obj *) data_020be0fc.f20;
    if (obj->f30 < 0x295 || obj->f30 > 0x2B2) {
        data_020be0fc.f18 += 1;
        return;
    }
    flag = 0;
    if (!(obj->f400 & 8)) {
        r6 = obj->f28;
        if ((u32) (r6 - 3) <= 1U) {
            cnt = 0;
            i   = 1;
            do {
                u8 *ent = (u8 *) data_020b8c08 + ((u8) i - 1) * 0x148;
                if (r6 == ent[0x119]) {
                    cnt += 1;
                }
                i += 1;
            } while (i <= 0x1C);
            if (cnt == 1) {
                flag = 1;
            }
        }
    }
    if (flag == 0) {
        data_020be0fc.f18 += 1;
        return;
    }
    obj->f400 |= 8;
    data_020be0fc.f08 = 1;
    data_020be0fc.f00 = 0x294;
}
