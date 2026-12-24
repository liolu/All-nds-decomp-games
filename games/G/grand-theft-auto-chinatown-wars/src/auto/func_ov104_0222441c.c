/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_ov104_02224470();        /* extern */
M2C_UNK func_ov104_022245bc();                /* extern */
s32 func_ov104_02224a4c();                    /* extern */

void func_ov104_0222441c(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020abc14(sp0, arg0 + 0x34);
        func_ov104_02224470(M2C_FIELD(arg0, s32 *, 0x50), sp0);
        func_02016c68(sp0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA3) != 0) {
        M2C_FIELD(arg0, u8 *, 0xA3) = 0U;
        if (func_ov104_02224a4c(arg0) == 0) {
            func_ov104_022245bc(arg0);
        }
    } else {
        func_ov104_022245bc(arg0);
    }
}
