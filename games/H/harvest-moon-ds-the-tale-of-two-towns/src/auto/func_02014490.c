/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027d14();      /* extern */
M2C_UNK func_02027db4();   /* extern */
M2C_UNK func_020281a8();              /* extern */
extern M2C_UNK data_0205e01c;

u16 *func_02014490(void) {
    u16 *sp0;

    if (func_02027d14(&data_0205e01c, &sp0, 0) == 0) {
        return NULL;
    }
    func_020281a8(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02027db4(&data_0205e01c, sp0, 1);
    return NULL;
}
