/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov015_02220d24();                   /* extern */
s32 func_ov015_02220d48();                          /* extern */
M2C_UNK func_ov015_022218a8(); /* extern */
M2C_UNK func_ov015_02221ccc(); /* extern */
s32 func_ov015_02221f64();            /* extern */
M2C_UNK func_ov015_02222140(); /* extern */
s32 func_ov015_02223ca8();            /* extern */
s32 func_ov015_02224584();            /* extern */
s32 func_ov015_02224a60();            /* extern */
extern M2C_UNK data_ov015_02226e0c;

s32 func_ov015_02224880(void *arg0) {
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 temp_r5;

    func_ov015_02220d24(arg0 + 0xB0);
    func_ov015_02220d24(arg0 + 0xFC);
    func_ov015_02220d24(arg0 + 0x64);
    func_ov015_022218a8(arg0 + 0x64, 3, 0x4C7, 0x3E, M2C_FIELD(arg0, s32 *, 0x4C) + 1, 0, 0x2FF, 1);
    if (func_ov015_02224584(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C)) == 0) {
        func_ov015_022218a8(arg0 + 0xB0, 0x17, 0x4C6, 0x60, -1, 0, 0x1BB, 0);
    } else {
        func_ov015_02223ca8(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C));
        if (func_ov015_02220d48() != 0) {
            temp_r5 = func_ov015_02223ca8(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C));
            if (temp_r5 < func_ov015_02221f64(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C))) {
                func_ov015_02221ccc(func_ov015_02223ca8(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C,
                                    &sp28, &sp24, &sp20);
                func_ov015_02222140(arg0 + 0xB0, 0x17, 0x4CB, 0x70, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
            } else {
                func_ov015_02221ccc(func_ov015_02221f64(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C,
                                    &sp28, &sp24, &sp20);
                func_ov015_02222140(arg0 + 0xB0, 0x17, 0x4CA, 0x70, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
            }
        } else {
            func_ov015_02221ccc(func_ov015_02221f64(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C, &sp28,
                                &sp24, &sp20);
            func_ov015_02222140(arg0 + 0xB0, 0x17, 0x4CA, 0x70, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
        }
        func_ov015_02224a60(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C));
        if (func_ov015_02220d48() != 0) {
            func_ov015_02221ccc(func_ov015_02224a60(&data_ov015_02226e0c, M2C_FIELD(arg0, s32 *, 0x4C)), &sp30, &sp2C, &sp28,
                                &sp24, &sp20);
            func_ov015_02222140(arg0 + 0xFC, 0x17, 0x4C9, 0x7C, sp30, sp2C, sp28, sp24, sp20, 0, 0x2FF, 0);
        }
    }
    return 0x17;
}
