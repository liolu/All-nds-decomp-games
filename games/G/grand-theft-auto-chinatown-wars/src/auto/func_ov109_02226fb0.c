/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */

void func_ov109_02226fb0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_ov109_022260bc(sp8, arg0 + 0x1C);
    func_020abcc4(sp0, sp8);
    temp_r4 = func_020a6c54(sp0, arg0 + 0xE0);
    func_02016c74(sp0);
    func_02016c68(sp8);
    if (temp_r4 != 0) {
        func_020b7d30(arg0 + 0xE0, 0x16);
    }
}
