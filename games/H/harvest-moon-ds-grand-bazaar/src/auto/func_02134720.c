#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
s32 func_020c7dc4();      /* extern */
M2C_UNK func_02134624();             /* extern */

s32 func_02134720(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_020c6aa8();
            func_02134624(arg0, 1);
            func_020c6abc(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_020c7dc4(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}
