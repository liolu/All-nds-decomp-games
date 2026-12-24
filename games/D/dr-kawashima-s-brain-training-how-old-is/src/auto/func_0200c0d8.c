/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200bd88();                            /* extern */
s32 func_0200c118();     /* extern */
extern M2C_UNK data_020d8204;
extern M2C_UNK func_0200bda0;

s32 func_0200c0d8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                               = func_0200c118(arg0, &func_0200bda0, 0);
    M2C_FIELD(&data_020d8204, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        func_0200bd88();
    }
    return M2C_FIELD(&data_020d8204, s32 *, 0xC);
}
