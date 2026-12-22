#include "m2c.h"

s32 func_02006390();      /* extern */
M2C_UNK func_02006434();   /* extern */
M2C_UNK func_020067a8();              /* extern */
extern M2C_UNK data_02130668;

u16 *func_020112cc(void) {
    u16 *sp0;

    if (func_02006390(&data_02130668, &sp0, 0) == 0) {
        return NULL;
    }
    func_020067a8(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02006434(&data_02130668, sp0, 1);
    return NULL;
}
