/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov109_022257d8();                   /* extern */
M2C_UNK func_ov109_02226928();        /* extern */

void func_ov109_02228904(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_ov109_02226928(sp0, arg0 + 0x1C);
    temp_r4 = func_020a74d8(sp0);
    func_02016c68(sp0);
    if (temp_r4 != 0) {
        func_ov109_022257d8(arg0 + 0x1C);
    }
}
