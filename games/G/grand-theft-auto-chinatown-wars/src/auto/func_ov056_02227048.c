/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov056_0222b0bc;
extern M2C_UNK data_ov056_0222b1f4;

void func_ov056_02227048(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;
    s32 var_r5_2;

    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020abcc4(sp8, arg0 + 0x20);
        if (func_020a74d8(sp8) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp8);
        if (var_r5 != 0) {
            func_020abf64(arg0 + 0x20, 1);
            func_020a3818(sp1C, &data_ov056_0222b1f4);
            func_020ac720(arg0 + 0x20, sp1C, 0x100000);
        }
    }
    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020abcc4(sp0, arg0 + 0x28);
        if (func_020a74d8(sp0) == 0) {
            var_r5_2 = 1;
        } else {
            var_r5_2 = 0;
        }
        func_02016c74(sp0);
        if (var_r5_2 != 0) {
            func_020abf64(arg0 + 0x28, 1);
            func_020a3818(sp10, &data_ov056_0222b0bc);
            func_020ac720(arg0 + 0x28, sp10, 0x100000);
        }
    }
}
