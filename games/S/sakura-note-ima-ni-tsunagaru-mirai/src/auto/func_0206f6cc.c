#include "m2c.h"

s32 func_0206f3fc();
void func_0203680c();
void func_02039998();
s32 _Znwm();                         /* extern */
extern M2C_UNK data_020a3e0c;

s32 func_0206f6cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0206f3fc(arg10);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x1C) = (s16) arg8;
    M2C_FIELD(temp_r0, s16 *, 0x1E) = (s16) arg9;
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg10;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x20) = arg7;
    temp_r0_2 = _Znwm(0x278);
    if (temp_r0_2 != 0) {
        func_0203680c(temp_r0_2);
    }
    if (temp_r0_2 != 0) {
        if (arg0 & 0x80000000) {
            func_02039998(temp_r0_2, (s32) M2C_FIELD(&data_020a3e0c, u16 *, 2), arg0 & ~0x80000000, arg2, arg3, arg1, 0, -1, -1, arg7, arg8, arg9, arg10, arg11);
        } else {
            func_02039998(temp_r0_2, (s32) M2C_FIELD(&data_020a3e0c, u16 *, 0), arg0, arg2, arg3, arg1, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11);
        }
        M2C_FIELD(temp_r0, s32 *, 0) = temp_r0_2;
    }
    return temp_r0;
}
