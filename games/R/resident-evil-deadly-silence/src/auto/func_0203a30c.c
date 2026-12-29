/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x5b];
    u8 unk_93;
    u8 unk_94[0x2];
    u8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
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
extern u8 data_0213ad98;
extern void *data_027e000c;
typedef struct {
    s32 x, y, z, w;
} Vec4;
extern Vec4 data_027e0054;

void func_0203a30c(void) {
    s16 temp_r2;
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_a8 = 0x3C;
            func_0203a014();
            ((Obj *) data_027e000c)->unk_0a = 1;
            ((Obj *) data_027e000c)->unk_34 = 0;
            func_020b8110(0x55, 0);
            func_020b3864(data_027e000c);
        /* fallthrough */
        case 1:
            func_0209109c(0, 0x400, 2);
            ((Obj *) data_027e000c)->unk_93 = 2U;
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_0a = 1;
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_02039f2c(5, 0);
        /* fallthrough */
        case 3:
            if ((s32) ((Obj *) data_027e000c)->unk_34 > 0) {
                ((Obj *) data_027e000c)->unk_34 = 0;
                if ((u32) ((Obj *) data_027e000c)->unk_96 > 1U) {
                    ((Obj *) data_027e000c)->unk_96 = 1U;
                }
            }
            if (func_0209109c(0, 0x400, 2) != 0) {
                ((Obj *) data_027e000c)->unk_34  = 0;
                ((Obj *) data_027e000c)->unk_93  = 4U;
                ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
                ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 | 8);
                ((Obj *) data_027e000c)->unk_184 = 1;
                func_020555b4(data_027e000c, &data_027e000c);
                func_02091514(data_027e000c + 0x54, 0, 0);
            }
            temp_r0 = ((Obj *) data_027e000c)->unk_a2;
            if ((temp_r0 == 0x15) || (temp_r0 == 0x2D)) {
                if (data_0213ad98 == 4) {
                    func_020b8110(0x51, 0);
                    return;
                }
                func_020b8110(0xCC, 0);
                return;
            }
            return;
        case 4:
            func_020914e4(data_027e000c + 0x54, 0x18, 0x18);
            temp_r2                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r2 - 1);
            if (temp_r2 == 0) {
                ((Obj *) data_027e000c)->unk_93 = 5U;
                func_020b3864(data_027e000c);
            }
            break;
    }
}
