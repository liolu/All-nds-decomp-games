#include "m2c.h"

s32 func_02047b4c();                        /* extern */
M2C_UNK func_ov002_02170c64();          /* extern */
M2C_UNK func_ov002_021816e8();          /* extern */
s32 func_ov002_021818a4();                   /* extern */
s32 func_ov002_021818c0();                          /* extern */
s32 func_ov002_021818d0();                   /* extern */
extern s32 data_02115210;

void func_ov002_02172dc4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_ov002_021818c0();
    temp_r0 = func_02047b4c(data_02115210, 0x202);
    if ((temp_r5 == temp_r0) && (arg1 == 0)) {
        goto block_7;
    }
    if ((temp_r5 == 0) && (arg1 == 1)) {
    block_7:
        func_ov002_02170c64(func_ov002_021818d0(arg0), 1);
    } else {
        if ((temp_r5 == (func_ov002_021818a4(arg0) - 1)) && (arg1 == 0)) {
            goto block_15;
        }
        if ((temp_r5 == (temp_r0 + 1)) && (arg1 == 1)) {
        block_15:
            func_ov002_02170c64(func_ov002_021818d0(arg0), 0);
        }
    }
    func_ov002_021816e8(arg0, arg1);
}
