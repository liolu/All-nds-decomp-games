#include "m2c.h"

s32 func_020993fc();                       /* extern */
extern M2C_UNK data_02113694;

s32 func_020722e4(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x4A0) == -1) {
        return -1;
    }
    temp_r0 = func_020993fc(&data_02113694);
    if ((temp_r0 > 0) && (temp_r0 < 0xFF)) {
        return temp_r0;
    }
    return -1;
}
