/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02119ad0(); /* extern */
M2C_UNK func_02119eb0();                            /* extern */
extern M2C_UNK data_02169518;
extern M2C_UNK func_02119ea4;

s32 func_02119b1c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_02119ad0(arg0, arg1, &func_02119ea4, 0);
    M2C_FIELD(&data_02169518, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02119eb0();
    }
    return M2C_FIELD(&data_02169518, s32 *, 0x2C);
}
