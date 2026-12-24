/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();                   /* extern */
s32 func_ov106_022235c8();               /* extern */
M2C_UNK func_ov106_02224bd4(); /* extern */

void func_ov106_02224e1c(void *arg0) {
    s32 sp0[2];

    func_020abc14(sp0);
    func_ov106_02224bd4(func_ov106_022235c8(arg0, 0), 0, 0, sp0);
    func_02016c68(sp0);
    M2C_FIELD(arg0, s32 *, 0x5F4) = 1;
    M2C_FIELD(arg0, s32 *, 0x5F0) = 1;
}
