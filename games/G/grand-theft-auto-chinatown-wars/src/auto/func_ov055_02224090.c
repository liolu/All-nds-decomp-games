/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov055_02223af4();                /* extern */
s32 func_ov055_02224118();         /* extern */
s32 func_ov055_02224170();         /* extern */

s32 func_ov055_02224090(void *arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    if (func_020a74d8(arg1) != 0) {
        func_020abc14(sp8, arg1);
        if (func_ov055_02224118(arg0, sp8) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_02016c68(sp8);
        if (var_r4 != 0) {
            return 0;
        }
        func_020abc14(sp0, arg1);
        temp_r4 = func_ov055_02224170(arg0, sp0);
        func_02016c68(sp0);
        func_ov055_02223af4(arg0 + 0x1C + (0x88 * temp_r4));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x680) > temp_r4) {
            M2C_FIELD(arg0, s32 *, 0x680) = temp_r4;
        }
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (M2C_FIELD(arg0, s32 *, 0x67C) - 1);
        return 1;
    }
    return 0;
}
