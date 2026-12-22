/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02065eac();                                /* extern */
extern M2C_UNK data_020e4ac8;
extern s32 data_020e4aec;

s32 func_02065f08(void) {
    s32 sp0;
    s32 *var_r0;
    s32 temp_r0;

    temp_r0 = func_02065eac();
    sp0     = temp_r0;
    if (temp_r0 < (s32) M2C_FIELD(&data_020e4ac8, s32 *, 0x24)) {
        var_r0 = &data_020e4aec;
    } else {
        var_r0 = &sp0;
    }
    return *var_r0;
}
