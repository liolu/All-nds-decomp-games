#include "m2c.h"

s32 func_0201af4c();      /* extern */
M2C_UNK func_0201aff0();   /* extern */
M2C_UNK func_0201b364();              /* extern */
extern M2C_UNK data_020ebf08;

u16 *func_02025978(void) {
    u16 *sp0;

    if (func_0201af4c(&data_020ebf08, &sp0, 0) == 0) {
        return NULL;
    }
    func_0201b364(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_0201aff0(&data_020ebf08, sp0, 1);
    return NULL;
}
