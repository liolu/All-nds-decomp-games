#include "m2c.h"

M2C_UNK func_02054738(void *, M2C_UNK);

s32 func_02054c5c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *);

s32 func_0205511c(M2C_UNK, M2C_UNK *);

s32 func_02055180(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[12];

    if (func_02054c5c(arg0, arg1, 0, sp0) == 0) {
        return 0;
    }
    return func_0205511c(arg0, sp0);
}
