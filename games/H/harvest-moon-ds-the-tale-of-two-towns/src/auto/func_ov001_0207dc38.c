/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
void *func_0200c0bc();                              /* extern */
s32 func_ov001_02101870();                          /* extern */
extern M2C_UNK data_0203d420;
extern u8 data_0205a7ad;

s32 func_ov001_0207dc38(void) {
    s32 var_r0;

    if (func_0200b8f8() == 0) {
        return 0;
    }
    if (data_0205a7ad != 0) {
        if (M2C_FIELD(func_0200c0bc(), s8 *, 7) == 5) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (((M2C_FIELD(func_0200c0bc(), s8 *, 7) == 5) || (M2C_FIELD(&data_0203d420, s16 *, 0x6A) == 0)) &&
        ((func_ov001_02101870() < 0x19) || (func_ov001_02101870() > 0x1B))) {
        return 1;
    }
    return 0;
}
