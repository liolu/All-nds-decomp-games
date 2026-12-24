/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020b7d30();              /* extern */

void func_ov094_022225e4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp8, arg0 + 0x1C);
    temp_r4 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r4 != 0) {
        func_020abcc4(sp0, arg0 + 0x1C);
        func_020b7d30(sp0, 0xF);
        func_02016c74(sp0);
    }
}
