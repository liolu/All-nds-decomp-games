#include "m2c.h"

M2C_UNK func_02014320(s32);                          /* extern */

void func_ov110_020dd72c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_02014320(M2C_FIELD(arg0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
}
