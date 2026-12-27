/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020bdc04();                          /* extern */
s32 func_ov001_020bdc2c();                          /* extern */
s32 func_ov001_020d8840();                   /* extern */
M2C_UNK func_ov001_0211415c();                      /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_ov001_0215f848;

s32 func_ov001_020be3e0(void) {
    if ((func_ov001_0212fde0(0xDAC) == 0) && (func_ov001_020bdc2c() == 0)) {
        M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = func_ov001_020d8840(0);
        return 0;
    }
    if (func_ov001_020bdc04() == 0) {
        return 1;
    }
    func_ov001_0211415c();
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = func_ov001_020d8840();
    return 0;
}
