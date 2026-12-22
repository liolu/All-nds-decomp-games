/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202f804();             /* extern */
s32 func_0203adfc();                                /* extern */
M2C_UNK func_0203ae10();                         /* extern */
s32 func_0203c120();      /* extern */

s32 func_0202f738(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_0203adfc();
            func_0202f804(arg0, 1);
            func_0203ae10(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_0203c120(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}
