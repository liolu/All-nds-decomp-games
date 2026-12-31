#include "m2c.h"

s32 func_02043b18();
s32 func_0206f424();
s32 func_01ffebd8();
s32 func_02044238(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_02043b18(arg0, arg1, arg2, (s32) (u16) arg3, arg4);
    if (func_0206f424(temp_r0) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
        } while (func_0206f424(temp_r0) == 0);
    }
    return temp_r0;
}
