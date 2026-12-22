/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02003a7c();      /* extern */
M2C_UNK func_02003b1c();   /* extern */
M2C_UNK func_02003e6c();              /* extern */
extern M2C_UNK data_020f0304;

u16 *func_0200e430(void) {
    u16 *sp0;

    if (func_02003a7c(&data_020f0304, &sp0, 0) == 0) {
        return NULL;
    }
    func_02003e6c(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02003b1c(&data_020f0304, sp0, 1);
    return NULL;
}
