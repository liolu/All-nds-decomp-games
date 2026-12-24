/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad6bc();                         /* extern */
M2C_UNK func_ov107_022276a4();                   /* extern */
M2C_UNK func_ov107_02227ce8();                   /* extern */
M2C_UNK func_ov107_022291f0();              /* extern */
M2C_UNK func_ov107_02229bac();              /* extern */
s32 func_ov107_02229bb4();                       /* extern */
M2C_UNK func_ov107_02229e3c();                   /* extern */
M2C_UNK func_ov107_02229ee0();                      /* extern */
s32 func_ov107_02229f1c();                       /* extern */

void func_ov107_02229d7c(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_ov107_02229e3c(arg0 + 0x7A8);
    if (func_020a74d8(arg0 + 0x628) != 0) {
        func_020ad6bc(arg0 + 0x628);
    }
    var_r4 = 0;
    if (func_ov107_02229f1c(arg0 + 0x630) > 0) {
        do {
            func_ov107_022291f0(arg0 + 0x630, var_r4);
            if (func_020a74d8() != 0) {
                func_ov107_022291f0(arg0 + 0x630, var_r4);
                func_020ad6bc();
            }
            var_r4 += 1;
        } while (var_r4 < func_ov107_02229f1c(arg0 + 0x630));
    }
    if (func_020a74d8(arg0 + 0x640) != 0) {
        func_020ad6bc(arg0 + 0x640);
    }
    var_r4_2 = 0;
    if (func_ov107_02229bb4(arg0 + 0x1768) > 0) {
        do {
            func_ov107_02229bac(arg0 + 0x1768, var_r4_2);
            func_ov107_02229ee0();
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov107_02229bb4(arg0 + 0x1768));
    }
    func_ov107_022276a4(arg0 + 0x750);
    func_ov107_02227ce8(arg0 + 0x668);
}
