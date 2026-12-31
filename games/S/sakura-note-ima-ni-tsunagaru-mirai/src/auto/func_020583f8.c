#include "m2c.h"

s32 func_020580cc();
s32 func_0203ec98();
s32 func_020583f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020580cc(arg0, arg1);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0203ec98(temp_r0, (s32) (u16) arg2);
}
