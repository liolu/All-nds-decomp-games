/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020aa570();                       /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_ov053_02224008();        /* extern */
s32 func_ov053_02224014();                  /* extern */
M2C_UNK func_ov053_0222415c();        /* extern */
M2C_UNK func_ov053_02224168();                      /* extern */

void func_ov053_022240cc(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r5;
    s32 var_r6;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov053_0222415c(sp8, func_ov053_02224014(temp_r4, var_r5));
        temp_r6 = func_020a74d8(sp8);
        func_02016c74(sp8);
        if (temp_r6 != 0) {
            func_ov053_0222415c(sp0, func_ov053_02224014(temp_r4, var_r5));
            temp_r6_2 = func_020a6f30(sp0);
            func_02016c74(sp0);
            if (temp_r6_2 != 0) {
                func_ov053_02224008(sp10, func_ov053_02224014(temp_r4, var_r5));
                if (func_020aa570(sp10) == 0) {
                    var_r6 = 1;
                } else {
                    var_r6 = 0;
                }
                func_020aa800(sp10);
                if (var_r6 != 0) {
                    func_ov053_02224014(temp_r4, var_r5);
                    func_ov053_02224168();
                }
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
