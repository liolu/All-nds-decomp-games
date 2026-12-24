/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
s32 func_ov109_022248dc();            /* extern */
s32 func_ov109_02224f48();            /* extern */
M2C_UNK func_ov109_02225388();        /* extern */

s32 func_ov109_0222531c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg1) != 0) {
        func_02001ff8(sp14, arg2);
        if (func_ov109_022248dc(arg0, sp14) != -1) {
            func_020abc14(sp0, arg1);
            temp_r5 = func_ov109_02224f48(arg0, sp0);
            func_02016c68(sp0);
            func_02001ff8(sp8, arg2);
            func_ov109_02225388(arg0 + 0x1C + (0x88 * temp_r5), sp8);
            return 1;
        }
        return 0;
    }
    return 0;
}
