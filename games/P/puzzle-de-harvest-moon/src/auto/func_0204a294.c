#include "m2c.h"

s32 func_02042898();      /* extern */
M2C_UNK func_0204293c();   /* extern */
M2C_UNK func_02042c34();              /* extern */
extern M2C_UNK data_02079348;

u16 *func_0204a294(void) {
    u16 *sp0;

    if (func_02042898(&data_02079348, &sp0, 0) == 0) {
        return NULL;
    }
    func_02042c34(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_0204293c(&data_02079348, sp0, 1);
    return NULL;
}
