/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cf418();         /* extern */
M2C_UNK func_020cf7f4();                            /* extern */
extern M2C_UNK data_02115b88;
extern M2C_UNK func_020cf7e8;

s32 func_020cf460(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020cf418(arg0, &func_020cf7e8, 0);
    M2C_FIELD(&data_02115b88, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_020cf7f4();
    }
    return M2C_FIELD(&data_02115b88, s32 *, 0x2C);
}
