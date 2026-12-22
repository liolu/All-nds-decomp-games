#include "m2c.h"

s32 func_02007614();      /* extern */
M2C_UNK func_020076b8();   /* extern */
M2C_UNK func_02007a2c();              /* extern */
extern M2C_UNK data_02104348;

u16 *func_02012448(void) {
    u16 *sp0;

    if (func_02007614(&data_02104348, &sp0, 0) == 0) {
        return NULL;
    }
    func_02007a2c(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_020076b8(&data_02104348, sp0, 1);
    return NULL;
}
