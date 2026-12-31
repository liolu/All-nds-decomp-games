#include "m2c.h"

s32 func_020580cc();
s32 func_020586fc(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020580cc(arg0, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return M2C_FIELD(*(M2C_UNK *)temp_r0, s32 (**)(), 0x4c)((M2C_UNK *)temp_r0);
}
