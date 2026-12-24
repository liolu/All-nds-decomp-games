#include "m2c.h"

M2C_UNK func_0208ad20();                            /* extern */

void func_0208abe8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (M2C_FIELD(arg0, u16 *, 0x3C) | 1);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_0208ad20();
}
