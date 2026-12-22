/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02082968();                            /* extern */
s32 func_02082d38();     /* extern */
extern M2C_UNK data_0226f7a4;
extern M2C_UNK func_02082980;

s32 func_02082cf4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                               = func_02082d38(arg0, &func_02082980, 0);
    M2C_FIELD(&data_0226f7a4, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        func_02082968();
    }
    return M2C_FIELD(&data_0226f7a4, s32 *, 0xC);
}
