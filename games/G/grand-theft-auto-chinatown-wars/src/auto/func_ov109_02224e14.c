/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_ov109_02224e68();        /* extern */
M2C_UNK func_ov109_02224fb4();                /* extern */
s32 func_ov109_02225444();                    /* extern */

void func_ov109_02224e14(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020abc14(sp0, arg0 + 0x34);
        func_ov109_02224e68(M2C_FIELD(arg0, s32 *, 0x50), sp0);
        func_02016c68(sp0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA3) != 0) {
        M2C_FIELD(arg0, u8 *, 0xA3) = 0U;
        if (func_ov109_02225444(arg0) == 0) {
            func_ov109_02224fb4(arg0);
        }
    } else {
        func_ov109_02224fb4(arg0);
    }
}
