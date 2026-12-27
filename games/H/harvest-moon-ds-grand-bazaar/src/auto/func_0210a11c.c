#include "m2c.h"

s32 func_0210a354();                             /* extern */
s32 func_0210a688();                       /* extern */
extern void *data_02153838;
extern M2C_UNK data_02153870;
extern M2C_UNK data_02280680;

s32 func_0210a11c(void) {
    s32 temp_r0;

    temp_r0 = func_0210a354(M2C_FIELD(data_02153838, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_02280680, s32 *, 0xC) = func_0210a688(&data_02153870);
    }
    return temp_r0;
}
