#include "m2c.h"

s32 func_02063dcc(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020690c4(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
extern M2C_UNK data_020ae5f4;

void func_0201065c(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r0_2;

    if ((arg4 == 0) && (M2C_FIELD(arg0, s32 *, 0x5CC) == arg2)) {
        return;
    }
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020ae5f4 + (arg2 * 4)));
    if (temp_r0 != 0) {
        if (arg3 != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 2;
        }
        temp_r0_2 = func_02063dcc(temp_r0, var_r1);
        if (temp_r0_2 != 0) {
            func_020690c4(arg1, temp_r0_2, arg5, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x5CC) = arg2;
}
