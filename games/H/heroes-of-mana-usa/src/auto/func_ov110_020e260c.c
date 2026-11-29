#include "m2c.h"

M2C_UNK func_020134f4(s32);                          /* extern */

void func_ov110_020e260c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_020134f4(M2C_FIELD(arg0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
}
