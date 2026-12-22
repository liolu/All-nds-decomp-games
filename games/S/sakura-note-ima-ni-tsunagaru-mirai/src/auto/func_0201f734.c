#include "m2c.h"

s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
s32 func_0200fa54();      /* extern */
M2C_UNK func_0201f638();             /* extern */

s32 func_0201f734(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_0200e9a4();
            func_0201f638(arg0, 1);
            func_0200e9b8(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_0200fa54(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}
