/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();        /* extern */

void func_ov108_02225db4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_ov108_02225e44(sp18, arg0 + 0x1C);
        func_020abcc4(sp10, sp18);
        if (func_020a2b10(sp10) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_02016c74(sp10);
        func_02016c68(sp18);
        if (var_r4 != 0) {
            func_ov108_02225e44(sp8, arg0 + 0x1C);
            func_020abf90(sp8, 1);
            func_02016c68(sp8);
            func_ov108_02225e44(sp0, arg0 + 0x1C);
            func_020ac720(sp0, arg0 + 0xBC, 0x100000);
            func_02016c68(sp0);
        }
    }
}
