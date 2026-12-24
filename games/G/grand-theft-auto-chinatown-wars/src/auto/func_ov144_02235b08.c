/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9844();                   /* extern */
s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02007b6c();                   /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_02031294();                    /* extern */
M2C_UNK func_020db1f8();          /* extern */
M2C_UNK func_020f851c();            /* extern */
s32 func_020fab9c();        /* extern */
extern M2C_UNK data_021ec9d0;
extern M2C_UNK data_021ee314;
extern M2C_UNK data_021f034c;
extern M2C_UNK data_027e0118;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov144_02235b08(void *arg0, s32 arg1) {
    s32 sp24;
    s32 temp_r0;
    s32 var_r1;
    s32 var_r5;

    var_r5 = 0x44;
    if (arg1 == 1) {
        var_r5 = 0x84;
    }
    temp_r0 = func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), 0x4D), 0, 0, var_r5 + 0x100, 1, 0x10, 0x100, 1, 0,
                            0xFFFF, 0, 0);
    func_0200c48c(temp_r0, 1);
    func_01ff9844(&data_027e0118);
    func_02007b6c(&data_027e0118);
    if (func_020fab9c(&data_021f034c, arg1, 0, 0) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    M2C_FIELD(arg0, s32 *, 0x460) = var_r1;
    if (M2C_FIELD(&data_021ec9d0, u8 *, 0x19) != 0) {
        func_02031294(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), 0x7F);
        func_020db1f8(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0x298, 0, 0, 0);
        sp24 = 0x6000;
        func_020f851c(&data_021ee314, &sp24);
    }
    func_02007ac4(&data_027e0118, temp_r0, 1);
}
