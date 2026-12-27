/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214a6a4();                            /* extern */
s32 func_0214ad30();     /* extern */
extern M2C_UNK data_022c4060;
extern M2C_UNK func_0214a6bc;

s32 func_0214acec(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0214ad30(arg0, &func_0214a6bc, 0);
    M2C_FIELD(&data_022c4060, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_0214a6a4();
    }
    return M2C_FIELD(&data_022c4060, s32 *, 0x20);
}
