/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x3];
    M2C_UNK *unk_0c;
    u8 unk_10[0x20];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x54];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xa];
    s16 unk_ae;
    u8 unk_b0[0xd2];
    s16 unk_182;
    s32 unk_184;
    s32 unk_188;
    s16 unk_18c;
    s16 unk_18e;
} Obj;

M2C_UNK func_020558c0(void *, M2C_UNK);             /* extern */
M2C_UNK func_02091624(void *, s32, s32);            /* extern */
M2C_UNK func_020d95b4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0204eedc(void) {
    func_020558c0(data_027e000c, 0x15);
    ((Obj *) data_027e000c)->unk_90  = 1;
    ((Obj *) data_027e000c)->unk_91  = 0;
    ((Obj *) data_027e000c)->unk_92  = 0;
    ((Obj *) data_027e000c)->unk_93  = 0;
    ((Obj *) data_027e000c)->unk_94  = 1;
    ((Obj *) data_027e000c)->unk_0c  = &data_0211ce10;
    ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 | 4);
    ((Obj *) data_027e000c)->unk_a1  = 0;
    ((Obj *) data_027e000c)->unk_a2  = 0;
    ((Obj *) data_027e000c)->unk_a3  = 0;
    ((Obj *) data_027e000c)->unk_98  = 0;
    ((Obj *) data_027e000c)->unk_ae  = 0x1000;
    ((Obj *) data_027e000c)->unk_96  = 1;
    ((Obj *) data_027e000c)->unk_184 = (s32) ((Obj *) data_027e000c)->unk_30;
    ((Obj *) data_027e000c)->unk_188 = (s32) ((Obj *) data_027e000c)->unk_38;
    ((Obj *) data_027e000c)->unk_182 = 0;
    ((Obj *) data_027e000c)->unk_18e = 2;
    ((Obj *) data_027e000c)->unk_18c = 0x28;
    func_02091624(data_027e000c + 0x54, 0x40FFAE14, 0x40C00000);
    func_020d95b4(data_027e000c, 0x10, 0x14, 0x10);
}
