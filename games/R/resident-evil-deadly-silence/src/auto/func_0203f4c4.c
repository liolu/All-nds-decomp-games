/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x62];
    s16 unk_a8;
    u8 unk_aa[0xd2];
    s16 unk_17c;
    u8 unk_17e[0x2];
    u16 unk_180;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4d];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xe8];
    s16 unk_192;
} Obj;

M2C_UNK func_01ffd214();          /* extern */
s32 func_01ffd2c4();                  /* extern */
M2C_UNK func_020559cc();                      /* extern */
M2C_UNK func_0209109c();   /* extern */
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203f4c4(void) {
    s32 a, b;
    u8 temp_r1;
    u8 temp_r1_2;
    void *temp_r4_3;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 0);
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_a6 = (s16) (0x32 - (Random() & 0xF));
            ((Obj *) data_027e000c)->unk_a8 = (s16) ((Random() & 0xF) + 0x10);
        /* fallthrough */
        case 1:
            temp_r4_3 = data_027e000c;
            if ((u32) ((Unk1 *) temp_r4_3)->unk_180 < 0x1F40U) {
                ((Unk1 *) temp_r4_3)->unk_44 = (s16) (((((Unk1 *) temp_r4_3)->unk_17c & 1) *
                                                       func_01ffd2c4(&data_02144c34, ((Unk1 *) temp_r4_3)->unk_a8)) +
                                                      ((Unk1 *) temp_r4_3)->unk_44);
            } else {
                func_01ffd214(&data_02144c34, 0x40);
            }
            a = Random() & 0xF;
            b = Random() & 0xF;
            ((Obj *) data_027e000c)->unk_44 += a + b;
            func_0209109c(1, 0x1000, 5);
            temp_r1_2 = ((Obj *) data_027e000c)->unk_a2;
            if (((temp_r1_2 != 0) && ((u32) temp_r1_2 < 6U)) || (((u32) temp_r1_2 > 0x1EU) && ((u32) temp_r1_2 < 0x24U)) ||
                (((u32) temp_r1_2 > 0x3AU) && ((u32) temp_r1_2 < 0x3EU))) {
                ((Obj *) data_027e000c)->unk_192 = 1;
                return;
            }
            ((Obj *) data_027e000c)->unk_192 = 0;
            return;
    }
}
