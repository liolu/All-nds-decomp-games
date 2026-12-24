/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020abc28();                 /* extern */
s32 func_020abc5c();                             /* extern */
s32 func_ov036_022211e0();                    /* extern */
s32 func_ov036_0222154c();          /* extern */
extern M2C_UNK data_ov036_02227680;

void func_ov036_02224780(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    func_02016cf0(arg0, &data_ov036_02227680);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020abc28(arg0 + 0x24, arg2);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s8 *, 0x48)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x49)  = 0;
    temp_r4                      = func_ov036_022211e0(arg0);
    temp_r0                      = func_ov036_0222154c(temp_r4, arg0, func_020abc5c(arg2));
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r0;
    M2C_FIELD(arg0, s8 *, 0x61)  = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
}
