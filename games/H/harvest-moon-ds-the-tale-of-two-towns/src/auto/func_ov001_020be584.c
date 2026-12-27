/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020bdc04();                          /* extern */
s32 func_ov001_020bdc2c();                          /* extern */
s32 func_ov001_0211415c();                          /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_ov001_0215f848;

s32 func_ov001_020be584(void) {
    if ((func_ov001_0212fde0(0xDAC) == 0) && (func_ov001_020bdc2c() == 0)) {
        M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x9FC;
        return 0;
    }
    if (func_ov001_020bdc04() == 0) {
        return 1;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = (s32) (func_ov001_0211415c() + 0x46E);
    return 0;
}
