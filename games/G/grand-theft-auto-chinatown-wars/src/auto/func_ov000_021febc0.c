/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov000_021fe9dc();                   /* extern */
M2C_UNK func_ov000_021fec00();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_021febc0(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    func_020abcc4(sp0, &data_021ec67c);
    if (func_020a74d8(sp0) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp0);
    if (var_r4 != 0) {
        func_ov000_021fec00(arg0);
    }
    func_ov000_021fe9dc(arg0);
}
