/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020055d8();      /* extern */
M2C_UNK func_02005678();   /* extern */
M2C_UNK func_020059c8();              /* extern */
extern M2C_UNK data_020794a4;

u16 *func_0200e77c(void) {
    u16 *sp0;

    if (func_020055d8(&data_020794a4, &sp0, 0) == 0) {
        return NULL;
    }
    func_020059c8(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02005678(&data_020794a4, sp0, 1);
    return NULL;
}
