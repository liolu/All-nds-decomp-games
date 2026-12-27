#include "m2c.h"

s32 func_020c59bc();      /* extern */
M2C_UNK func_020c5a60();   /* extern */
M2C_UNK func_020c5dd4();              /* extern */
extern M2C_UNK data_022726c8;

u16 *func_020b4c98(void) {
    u16 *sp0;

    if (func_020c59bc(&data_022726c8, &sp0, 0) == 0) {
        return NULL;
    }
    func_020c5dd4(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_020c5a60(&data_022726c8, sp0, 1);
    return NULL;
}
