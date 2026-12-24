/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov051_022267f8();                      /* extern */
s32 func_ov051_02227490();                  /* extern */
M2C_UNK func_ov051_02227520();        /* extern */

void func_ov051_022274b0(s32 arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov051_02227520(sp8, func_ov051_02227490(arg0 + 0x174, 0));
    temp_r5 = func_020a74d8(sp8);
    func_02016c68(sp8);
    if (temp_r5 != 0) {
        func_ov051_02227520(sp0, func_ov051_02227490(arg0 + 0x174, 0));
        func_020a6cf8(sp10, sp0);
        func_02016c68(sp0);
        if (func_020a2290(sp18, 2) != 0) {
            func_ov051_02227490(arg0 + 0x174, 0);
            func_ov051_022267f8();
        }
    }
}
