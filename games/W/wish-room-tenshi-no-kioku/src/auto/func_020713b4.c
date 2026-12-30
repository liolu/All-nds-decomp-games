#include "m2c.h"

s32 func_02097904();                       /* extern */
extern M2C_UNK data_0211020c;

s32 func_020713b4(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x4A0) == -1) {
        return -1;
    }
    temp_r0 = func_02097904(&data_0211020c);
    if ((temp_r0 > 0) && (temp_r0 < 0xFF)) {
        return temp_r0;
    }
    return -1;
}
