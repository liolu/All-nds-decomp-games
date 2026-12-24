/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
s32 func_ov086_0222472c();         /* extern */
M2C_UNK func_ov086_022249b8(); /* extern */
M2C_UNK func_ov086_02224a58();           /* extern */
s32 func_ov086_02224a5c();                    /* extern */

s32 func_ov086_02224904(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r6;

    sp0 = arg3;
    if (func_020a74d8(arg1) == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x67C) < 0xC) {
        func_020abc14(spC, arg1);
        temp_r6 = func_ov086_0222472c(arg0, spC);
        func_02016c68(spC);
        if (temp_r6 != 0) {
            return 0;
        }
        func_020abc14(sp4, arg1);
        func_ov086_022249b8(arg0 + 0x1C + (0x88 * M2C_FIELD(arg0, s32 *, 0x680)), sp4, arg2, sp0);
        func_02016c68(sp4);
        func_ov086_02224a58(arg0 + 0x1C + (0x88 * M2C_FIELD(arg0, s32 *, 0x680)), M2C_FIELD(arg0, s32 *, 0xDA4));
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (M2C_FIELD(arg0, s32 *, 0x67C) + 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x67C) < 0xC) {
            M2C_FIELD(arg0, s32 *, 0x680) = func_ov086_02224a5c(arg0);
        }
        return 1;
    }
    return 0;
}
