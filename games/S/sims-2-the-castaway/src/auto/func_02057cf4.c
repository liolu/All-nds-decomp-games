#include "m2c.h"

s32 func_02056e70(M2C_UNK, s32);                    /* extern */
s32 func_020593b8(s32);                             /* extern */
s32 func_020596b0(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02089754(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020bbac4;
extern M2C_UNK data_020bbb08;

s32 func_02057cf4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;

    if (func_020593b8(arg1) == 0) {
        func_02089754(&data_020bbac4);
        return 0;
    }
    temp_r0 = func_02056e70(arg0, arg1);
    if (temp_r0 == 0) {
        func_02089754(&data_020bbb08);
        return 0;
    }
    return func_020596b0(temp_r0, arg1 + 4, arg2, arg3, arg4);
}
