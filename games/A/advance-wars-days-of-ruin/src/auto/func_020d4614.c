#include "m2c.h"

s32 func_020946d0();                                /* extern */
M2C_UNK func_020cce4c();                            /* extern */
M2C_UNK func_020d33ec();                            /* extern */
extern void **data_027e0058;

void func_020d4614(void) {
    if (func_020946d0() != 0) {
        return;
    }
    func_020d33ec();
    func_020cce4c();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 0;
}
