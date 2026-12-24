/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9844();                   /* extern */
s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
M2C_UNK func_020078ac(); /* extern */
M2C_UNK func_02007b6c();                   /* extern */
M2C_UNK func_02007bb4();                   /* extern */
M2C_UNK func_02008efc();              /* extern */
s16 *func_0200bacc();                 /* extern */
M2C_UNK func_0200baf4();              /* extern */
M2C_UNK func_0200ee20();                            /* extern */
extern M2C_UNK data_021721b8;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_02178e7c;
extern M2C_UNK data_027e0118;

void func_020fa47c(s32 arg0) {
    s32 sp24;
    s16 *var_r0;
    s32 var_r1;
    u32 var_r5;

    sp24 = arg0;
    func_02007bb4(&data_027e0118);
    var_r5 = 0;
    do {
        var_r0 = func_0200bacc(&data_02178e7c, var_r5);
        var_r1 = 0;
    loop_2:
        var_r1 += 1;
        *var_r0 = 0;
        var_r0  = (s16 *) ((s8 *) var_r0 + 2);
        if (var_r1 < 0x10) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 0x10U);
    func_0200baf4(&data_02178e7c, 0);
    if (sp24 != 0) {
        func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), 0xEE), 0, 0xA, 0x11E, 1, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    }
    func_01ff9844(&data_027e0118);
    func_02007b6c(&data_027e0118);
    if (sp24 == 0) {
        M2C_FIELD(&data_021721b8, s32 *, 0x58) = (s32) (0xFFFFE0FF & M2C_FIELD(&data_021721b8, s32 *, 0x58));
        func_02008efc(&data_02178a30, 1);
        func_02008efc(&data_02178a30, 0);
    }
    func_0200ee20();
}
