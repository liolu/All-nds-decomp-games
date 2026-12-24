/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_ov086_022246a4();        /* extern */
M2C_UNK func_ov086_022247f0();                /* extern */
s32 func_ov086_02224c80();                    /* extern */

void func_ov086_02224650(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020abc14(sp0, arg0 + 0x34);
        func_ov086_022246a4(M2C_FIELD(arg0, s32 *, 0x50), sp0);
        func_02016c68(sp0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA3) != 0) {
        M2C_FIELD(arg0, u8 *, 0xA3) = 0U;
        if (func_ov086_02224c80(arg0) == 0) {
            func_ov086_022247f0(arg0);
        }
    } else {
        func_ov086_022247f0(arg0);
    }
}
