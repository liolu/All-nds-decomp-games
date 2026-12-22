#include "m2c.h"

s32 func_020946d0();                                /* extern */
M2C_UNK func_020a5ac8();                            /* extern */
extern void **data_027e0058;

void func_020d42f8(void) {
    if (func_020946d0() != 0) {
        return;
    }
    func_020a5ac8();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 0xC;
}
