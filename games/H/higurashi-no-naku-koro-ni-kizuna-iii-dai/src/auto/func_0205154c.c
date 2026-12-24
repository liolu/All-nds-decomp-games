#include "m2c.h"

s32 func_020536d4();
s32 func_0204e8a8();
s32 func_0204e720();                        /* extern */
extern M2C_UNK data_020ea3f4;

s32 func_0205154c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;
    s32 temp_r0_2;

    *(M2C_UNK *) arg6 = 0;
    if (arg1 == 0) {
        func_020536d4(0, &data_020ea3f4, arg2, arg3);
        *(M2C_UNK *) arg6 = -1;
        return -1;
    }
    temp_r0           = func_0204e8a8(M2C_FIELD(arg0, s32 *, 4), arg1, arg2, arg3, arg4, arg5);
    *(M2C_UNK *) arg6 = temp_r0;
    if (temp_r0 != 0) {
        return -1;
    }
    temp_r0_2         = func_0204e720(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x30);
    *(M2C_UNK *) arg6 = temp_r0_2;
    if (temp_r0_2 != 0) {
        return -1;
    }
    return M2C_FIELD(arg0, s32 *, 0x30);
}
