/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b7c48();                       /* extern */
M2C_UNK func_ov053_02224f5c();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov053_02224f20(s32 arg0) {
    s32 sp0[2];
    s32 var_r5;

    func_020abcc4(sp0, &data_021ec67c);
    if (func_020b7c48(sp0) == 6) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp0);
    if (var_r5 != 0) {
        func_ov053_02224f5c(arg0 + 0x14C);
    }
}
