#include "m2c.h"

s32 func_020a156c();                                /* extern */
extern s32 data_021c0e20;

u16 func_020afd60(void) {
    s32 temp_r0;

    temp_r0 = func_020a156c();
    if (temp_r0 == -1) {
        return 0xFFFFU;
    }
    return M2C_FIELD((((temp_r0 - 1) * 0x28) + data_021c0e20), u16 *, 0x5242);
}
