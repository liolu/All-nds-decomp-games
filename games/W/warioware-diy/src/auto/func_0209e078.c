#include "m2c.h"

s32 func_02093a10();      /* extern */
M2C_UNK func_02093ab4();   /* extern */
M2C_UNK func_02093df0();              /* extern */
extern M2C_UNK data_021d7048;

u16 *func_0209e078(void) {
    u16 *sp0;

    if (func_02093a10(&data_021d7048, &sp0, 0) == 0) {
        return NULL;
    }
    func_02093df0(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02093ab4(&data_021d7048, sp0, 1);
    return NULL;
}
