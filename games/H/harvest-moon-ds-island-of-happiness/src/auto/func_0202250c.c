#include "m2c.h"

s32 func_020224b0();              /* extern */
M2C_UNK func_020227b8();                            /* extern */
extern M2C_UNK data_020eb52c;
extern M2C_UNK func_020227a8;

s32 func_0202250c(void) {
    s32 temp_r0;

    temp_r0                                = func_020224b0(&func_020227a8, 0);
    M2C_FIELD(&data_020eb52c, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_020227b8();
    }
    return M2C_FIELD(&data_020eb52c, s32 *, 0x10);
}
