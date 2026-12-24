/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020abebc();                                /* extern */
M2C_UNK func_020abecc();                    /* extern */
s32 func_020abf24();                                /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020ad640();                    /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
s32 func_ov077_02221be8();                  /* extern */

void func_ov077_02225020(s32 arg0) {
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a6f30(arg0 + 0x54) != 0) && (func_020b7be4(arg0 + 0x54) > 0)) {
        func_020b7cc0(arg0 + 0x54, 0);
        func_020ad640(arg0 + 0x54, 8);
    }
    var_r4 = 0;
    do {
        func_ov077_02221be8(arg0 + 0x314, var_r4);
        if (func_020a74d8() != 0) {
            func_ov077_02221be8(arg0 + 0x314, var_r4);
            if (func_020a6f30() != 0) {
                func_ov077_02221be8(arg0 + 0x314, var_r4);
                if (func_020abf24() > 0x1E) {
                    func_020abf34(func_ov077_02221be8(arg0 + 0x314, var_r4), 0x1E);
                }
                func_ov077_02221be8(arg0 + 0x314, var_r4);
                if (func_020abebc() == 0) {
                    func_020abecc(func_ov077_02221be8(arg0 + 0x314, var_r4), 1);
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
