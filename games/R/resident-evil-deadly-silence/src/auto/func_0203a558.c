/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x8a];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xda];
    s16 unk_184;
} Obj;

void func_0203a014();
void func_020555b4();
M2C_UNK func_02039f2c();                     /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020914e4();    /* extern */
M2C_UNK func_02091514();    /* extern */
M2C_UNK func_020b3864();                      /* extern */
M2C_UNK func_020b8110();            /* extern */
extern s32 data_027e0000;
extern void *data_027e000c;
typedef struct {
    s32 x, y, z, w;
} Vec4;
extern Vec4 data_027e0054;

void func_0203a558(void) {
    s16 temp_r2;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a6 = 0xA0;
            ((Obj *) data_027e000c)->unk_a8 = 0x3C;
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_02039f2c(5, 0);
            func_020b8110(0x55, 0);
            func_020b3864(data_027e000c);
            func_0203a014();
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_93 += func_0209109c(0, 0x400, 5);
            if ((u32) ((Obj *) data_027e000c)->unk_a2 > 9U) {
                ((Obj *) data_027e000c)->unk_a6 = 0x3C;
            }
            data_027e0000 = 0x51;
            if ((((Obj *) data_027e000c)->unk_a1 == 0x13) &&
                ((temp_r0_2 = ((Obj *) data_027e000c)->unk_a2, (temp_r0_2 == 0x14)) || (temp_r0_2 == 0x24))) {
                func_020b8110(0x4F, 0);
                return;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_08 |= 2;
            ((Obj *) data_027e000c)->unk_08 |= 8;
            ((Obj *) data_027e000c)->unk_184 = 1;
            func_020555b4(data_027e000c, 1);
            func_02091514(data_027e000c + 0x54, 0, 0);
        /* fallthrough */
        case 3:
            func_020914e4(data_027e000c + 0x54, 0x16, 0x16);
            temp_r2                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r2 - 1);
            if (temp_r2 == 0) {
                ((Obj *) data_027e000c)->unk_93 = 4U;
                func_020b3864(data_027e000c);
            }
            break;
    }
}
