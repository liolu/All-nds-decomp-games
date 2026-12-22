#include "m2c.h"

s32 func_02039e28();                             /* extern */
s32 func_0203a15c();                       /* extern */
extern void *data_020f8ee0;
extern M2C_UNK data_020f8f18;
extern M2C_UNK data_0210e240;

s32 func_02039bf0(void) {
    s32 temp_r0;

    temp_r0 = func_02039e28(M2C_FIELD(data_020f8ee0, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_0210e240, s32 *, 0xC) = func_0203a15c(&data_020f8f18);
    }
    return temp_r0;
}
