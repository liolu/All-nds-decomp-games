/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */

void func_ov056_02226fc4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020abcc4(sp8, arg0 + 0x20);
        temp_r5 = func_020a74d8(sp8);
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x20, 0, 0, 0);
        }
    }
    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020abcc4(sp0, arg0 + 0x28);
        temp_r5_2 = func_020a74d8(sp0);
        func_02016c74(sp0);
        if (temp_r5_2 != 0) {
            func_020ad0d0(arg0 + 0x28, 0, 0, 0);
        }
    }
}
