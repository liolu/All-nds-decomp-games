/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd6];
    u8 unk_fd6;
    u8 unk_fd7;
    u8 unk_fd8[0x2];
    u8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
    u8 unk_a8[0xd6];
    s16 unk_17e;
    u8 unk_180[0x2];
    s16 unk_182;
    u8 unk_184[0x4];
    s16 unk_188;
    u8 unk_18a[0x4];
    s16 unk_18e;
} Obj;

s32 func_0203d1d0();                    /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_020d9818();                       /* extern */
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203d238(void) {
    s32 temp_r3;
    s32 temp_r5;
    u8 old;

    temp_r5 = ((Obj *) data_027e000c)->unk_92;
    old     = ((Obj *) data_027e000c)->unk_93;
    if (((Obj *) data_027e000c)->unk_17e & 1) {
        ((Obj *) data_027e000c)->unk_91 = 0;
        ((Obj *) data_027e000c)->unk_92 = 1U;
        if (temp_r5 != 1) {
            func_020559cc(data_027e000c, 9);
            ((Obj *) data_027e000c)->unk_a6 = 0xB4;
            ((Obj *) data_027e000c)->unk_93 = 0U;
        }
    }
    if (func_0203d1d0(0x200, 0x5DC) != 0) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 7U;
        ((Obj *) data_027e000c)->unk_93 = 0U;
        if (((Obj *) data_027e000c)->unk_18e != 0) {
            ((Obj *) data_027e000c)->unk_92 = 0xCU;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            if (((Obj *) data_027e000c)->unk_182 != 0) {
                ((Obj *) data_027e000c)->unk_92 = 5U;
                ((Obj *) data_027e000c)->unk_93 = old;
                if (temp_r5 != 5) {
                    ((Obj *) data_027e000c)->unk_93 = 0U;
                }
            }
        } else if (func_020d9818(&data_02144c04) != 0) {
            ((Obj *) data_027e000c)->unk_92 = 0xCU;
            ((Obj *) data_027e000c)->unk_93 = 0U;
        }
    } else {
        if ((!(((Obj *) data_027e000c)->unk_17e & 1) && ((s32) data_027e0018 < 0x1770)) ||
            ((s32) ((Obj *) data_027e000c)->unk_188 > 0x14)) {
            ((Obj *) data_027e000c)->unk_91  = 1;
            ((Obj *) data_027e000c)->unk_92  = 0xBU;
            ((Obj *) data_027e000c)->unk_93  = 0U;
            ((Obj *) data_027e000c)->unk_188 = 0;
        }
        if ((((Unk1 *) &data_02143cc0)->unk_fd6 == 0x14) && ((s32) data_027e0018 > 0x7D0) &&
            (func_020d9818(&data_02144c04) == 0) && (((Unk1 *) &data_02143cc0)->unk_fd7 == 0)) {
            ((Obj *) data_027e000c)->unk_91 = 1;
            temp_r3                         = (Random() & 1) * 4;
            ((Obj *) data_027e000c)->unk_92 = (u8) (temp_r3 + 7);
            ((Obj *) data_027e000c)->unk_93 = 0U;
            if (((Obj *) data_027e000c)->unk_18e != 0) {
                ((Obj *) data_027e000c)->unk_92 = 0xBU;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
        }
        if (((Unk1 *) &data_02143cc0)->unk_fda & 0x80) {
            ((Obj *) data_027e000c)->unk_91 = 1;
            ((Obj *) data_027e000c)->unk_92 = 0xDU;
            ((Obj *) data_027e000c)->unk_93 = 0U;
        }
    }
}
