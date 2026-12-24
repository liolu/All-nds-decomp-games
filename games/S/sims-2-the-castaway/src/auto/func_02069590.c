#include "m2c.h"

M2C_UNK func_0202071c(s32 *, M2C_UNK *);            /* extern */
extern M2C_UNK data_020d6218;

void func_02069590(void *arg0) {
    s32 sp0;

    func_0202071c(&sp0, &data_020d6218);
    M2C_FIELD(arg0, s32 *, 0x1C) = sp0;
}
