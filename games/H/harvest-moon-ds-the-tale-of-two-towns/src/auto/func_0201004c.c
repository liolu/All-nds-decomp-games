/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020104c4();                            /* extern */
s32 func_02010548();                             /* extern */
s32 func_02010594();                                /* extern */
s32 func_020105a8();                         /* extern */
s32 func_0201083c();                                /* extern */
extern s32 data_0205a7cc;
extern M2C_UNK data_0205aa64;

s32 func_0201004c(void) {
    func_020104c4();
    if (func_02010548(data_0205a7cc) == 1) {
        M2C_FIELD(&data_0205aa64, s32 *, 0x10) = 1;
        return 0;
    }
    if (func_02010594() == 0) {
        M2C_FIELD(&data_0205aa64, s32 *, 0x10) = 1;
        return 1;
    }
    if (func_020105a8(0) == 0) {
        M2C_FIELD(&data_0205aa64, s32 *, 0x10) = 1;
        return 0;
    }
    if (func_0201083c() == 0) {
        return 3;
    }
    return 4;
}
