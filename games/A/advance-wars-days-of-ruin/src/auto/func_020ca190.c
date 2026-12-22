#include "m2c.h"

extern M2C_UNK data_02168f14;
extern s32 *data_027e0058;

u8 func_020ca190(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_02168f14, u8 *, 2) == 0) {
        return 0U;
    }
    var_r0 = 1;
loop_3:
    if ((u32) M2C_FIELD(((var_r0 * 0x8C) + *data_027e0058), u8 *, 0x67BC) >= (u32) M2C_FIELD(&data_02168f14, u8 *, 2)) {
        return var_r0;
    }
    var_r0 += 1;
    if ((u32) var_r0 >= 5U) {
        return 0U;
    }
    goto loop_3;
}
