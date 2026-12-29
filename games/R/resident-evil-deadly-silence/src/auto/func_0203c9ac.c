/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0xd4];
    s16 unk_17e;
} Obj;

s32 func_02075738();
M2C_UNK func_020559cc();                      /* extern */
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203c9ac(void) {
    s16 temp_r2_2;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 1);
            ((Obj *) data_027e000c)->unk_a8 =
                (s16) (((Random() & 0x3F) + 0x50) - ((((Obj *) data_027e000c)->unk_17e & 1) * 0x50));
            ((Obj *) data_027e000c)->unk_98 = 3;
        /* fallthrough */
        case 1:
            func_02075738(1, 0x400);
            temp_r2_2                       = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r2_2 - 1);
            if (temp_r2_2 == 0) {
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 0;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            return;
    }
}
