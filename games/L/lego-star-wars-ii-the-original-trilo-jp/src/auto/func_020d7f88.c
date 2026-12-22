/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d6858();       /* extern */
M2C_UNK func_020d6da0();       /* extern */

s32 func_020d7f88(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020d6858(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == NULL) {
        return 6;
    }
    if (M2C_FIELD(arg0, u16 *, 0x80E) == 0) {
        return 3;
    }
    func_020d6da0(M2C_FIELD(arg0, u16 *, 0x816), 0, 0);
    M2C_FIELD(arg0, u16 *, 0x80E) = 0U;
    M2C_FIELD(arg0, s16 *, 0x81C) = 0;
    return 0;
}
