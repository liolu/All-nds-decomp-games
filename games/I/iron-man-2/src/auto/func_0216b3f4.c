/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216b3a4();         /* extern */
M2C_UNK func_0216b788();                            /* extern */
extern M2C_UNK data_021b65e8;
extern M2C_UNK func_0216b77c;

s32 func_0216b3f4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0216b3a4(arg0, &func_0216b77c, 0);
    M2C_FIELD(&data_021b65e8, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0216b788();
    }
    return M2C_FIELD(&data_021b65e8, s32 *, 0x24);
}
