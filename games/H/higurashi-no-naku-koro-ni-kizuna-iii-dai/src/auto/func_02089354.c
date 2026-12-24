#include "m2c.h"

s32 func_0202fddc();                         /* extern */
extern M2C_UNK data_021089b0;

s32 func_02089354(void) {
    s32 var_r4;

    var_r4 = 0xF800;
    if ((func_0202fddc(1) == 0) && (M2C_FIELD(&data_021089b0, u8 *, 0xE) == 0)) {
        var_r4 = 0x3800;
    }
    return var_r4;
}
