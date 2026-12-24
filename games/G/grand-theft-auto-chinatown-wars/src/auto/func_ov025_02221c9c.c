/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov025_022218a4(); /* extern */
M2C_UNK func_ov025_02221cf4();           /* extern */

void func_ov025_02221c9c(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x74) = 1;
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x80) != 0)) {
        func_020b7848(sp0, arg0 + 0x78);
        func_020a6cf8(sp8, arg0 + 0x1C);
        func_ov025_022218a4(arg0 + 0x44, sp0, sp8, 0x19);
        func_02016c74(sp0);
    }
    func_ov025_02221cf4(arg0, 0);
}
