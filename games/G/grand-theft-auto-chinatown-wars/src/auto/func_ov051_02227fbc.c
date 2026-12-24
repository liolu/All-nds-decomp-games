/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_ov051_02227490();                  /* extern */
M2C_UNK func_ov051_02227520();        /* extern */
M2C_UNK func_ov051_02227ffc();                      /* extern */

void func_ov051_02227fbc(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_ov051_02227520(sp0, func_ov051_02227490(arg0 + 0x174, 0));
    temp_r5 = func_020a6f30(sp0);
    func_02016c68(sp0);
    if (temp_r5 != 0) {
        func_ov051_02227490(arg0 + 0x174, 0);
        func_ov051_02227ffc();
    }
}
