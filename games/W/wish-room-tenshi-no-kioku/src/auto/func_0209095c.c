#include "m2c.h"

s32 func_020d06f4();
s32 func_020d0710();
void func_0209095c(void *arg0, s16 arg1, s32 arg2) {
    s32 temp_r5;

    if ((arg2 != 0) && (func_020d06f4(arg2) != 0)) {
        temp_r5 = arg1 * 0xF8;
        func_020d0710(arg0 + 0x350 + temp_r5, arg2);
        M2C_FIELD((arg0 + temp_r5), s16 *, 0x348) = 1;
        M2C_FIELD(arg0, s16 *, 0x274)             = (s16) (M2C_FIELD(arg0, s16 *, 0x274) + 1);
        return;
    }
    M2C_FIELD((arg0 + (arg1 * 0xF8)), s16 *, 0x348) = 0;
    M2C_FIELD(arg0, s16 *, 0x274)                   = (s16) (M2C_FIELD(arg0, s16 *, 0x274) + 1);
}
