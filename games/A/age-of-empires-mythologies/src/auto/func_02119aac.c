/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02119a64();         /* extern */
M2C_UNK func_02119eb0();                            /* extern */
extern M2C_UNK data_02169518;
extern M2C_UNK func_02119ea4;

s32 func_02119aac(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02119a64(arg0, &func_02119ea4, 0);
    M2C_FIELD(&data_02169518, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02119eb0();
    }
    return M2C_FIELD(&data_02169518, s32 *, 0x2C);
}
