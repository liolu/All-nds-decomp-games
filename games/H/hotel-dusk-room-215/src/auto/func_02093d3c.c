#include "m2c.h"

s32 func_02004ef0();
s32 func_020c6d00();
s32 func_020c6d6c();
s32 func_02093d3c(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r2 == 0) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x68);
    temp_r7 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x60) + (arg1 * 4));
    temp_r5 = *(s32 *) (temp_r2 + (arg1 * 4));
    temp_r4 = func_02004ef0(temp_r7, arg1);
    func_020c6d00(arg0 + 4, temp_r6 + temp_r5, 0);
    func_020c6d6c(arg0 + 4, temp_r4, temp_r7);
    return temp_r4;
}
