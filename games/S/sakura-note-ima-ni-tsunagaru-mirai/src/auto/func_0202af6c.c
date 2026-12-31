#include "m2c.h"

s32 func_0202ae18();
s32 func_0202af6c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202ae18(arg0, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return M2C_FIELD(*(M2C_UNK *)temp_r0, s32 (**)(), 0x28)((M2C_UNK *)temp_r0);
}
