#include "m2c.h"

s32 func_02099360();                       /* extern */
extern M2C_UNK data_021105f8;

s32 func_02071d54(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x4A0) == -1) {
        return -1;
    }
    temp_r0 = func_02099360(&data_021105f8);
    if ((temp_r0 > 0) && (temp_r0 < 0xFF)) {
        return temp_r0;
    }
    return -1;
}
