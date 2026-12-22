/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cdbd4();      /* extern */
M2C_UNK func_020cdc78();   /* extern */
M2C_UNK func_020cdf40();              /* extern */
extern M2C_UNK data_02118368;

u16 *func_020d6670(void) {
    u16 *sp0;

    if (func_020cdbd4(&data_02118368, &sp0, 0) == 0) {
        return NULL;
    }
    func_020cdf40(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_020cdc78(&data_02118368, sp0, 1);
    return NULL;
}
