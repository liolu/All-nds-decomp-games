#include "m2c.h"

s32 func_020c6b98();
s32 func_020c6b88();
s32 func_02095554(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r4;

    if (arg2 == 0) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r2 == 0) {
        return 0;
    }
    temp_r4 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x60) + (arg1 * 4));
    func_020c6b98(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x68) + *(s32 *) (temp_r2 + (arg1 * 4)), 0);
    func_020c6b88(arg0 + 4, arg2, temp_r4);
    return arg2;
}
