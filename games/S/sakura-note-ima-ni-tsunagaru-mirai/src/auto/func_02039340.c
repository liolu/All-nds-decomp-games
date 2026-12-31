#include "m2c.h"

s32 func_0203ec98();
s32 func_02039340(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0203ec98(temp_r0, (s32) (u16) arg1);
}
