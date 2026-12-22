/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02017da8();                                /* extern */
s32 func_02043de0();                                /* extern */
s32 func_02087d78();                                /* extern */
extern void *data_020ca580;

s32 func_020126ec(void) {
    s32 var_r4;
    u16 temp_r2;

    var_r4 = 0;
    if (M2C_FIELD(data_020ca580, u8 *, 0x18) != 0) {
        M2C_FIELD(data_020ca580, u8 *, 0x18) = 0U;
        return 0;
    }
    if (M2C_FIELD(data_020ca580, u8 *, 0x19) != 0) {
        return 1;
    }
    temp_r2 = M2C_FIELD(data_020ca580, u16 *, 0x621E);
    if (((temp_r2 & 0x30C) == 0x30C) || (temp_r2 == 0)) {
        return 0;
    }
    if (((M2C_FIELD(data_020ca580, u16 *, 0x621C) & 0x30C) == 0x30C) && (func_02043de0() == 0) && (func_02017da8() == 0) &&
        (func_02087d78() == 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
